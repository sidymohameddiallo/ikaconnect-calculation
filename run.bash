#!/bin/bash

# Set project directory
project_directory=$(dirname $(realpath "$0"))
project_name=$(basename "$project_directory")

# Source environment variables if present
if [ -f "$project_directory/.env" ]; then
    source "$project_directory/.env"
fi

# Set default values
MODE="${MODE:-"build"}"
BUILD_TYPE="${BUILD_TYPE:-"release"}"

# Function to display usage
display_usage() {
    echo ""
    echo "Usage: $0 [options]"
    echo ""
    echo "Options:"
    echo "  --mode/-m=<mode>            Mode to run the application in [build/b (default), test/t]"
    echo "                              Start mode runs the application, test mode runs the tests"
    echo ""
    echo "  --build-type/-b=<type>      Build type to use [release/r (default), debug/d]"
    echo "                              Release mode is optimized for performance while debug mode shows additional warnings"
    echo ""
    echo "  --rebuild/-r                Recompiles the application"
    echo ""
    echo "  --fresh/-f                  Rebuilds the entire image"
    echo ""
    echo "  --ssh-path/-p=<path>        Path to the SSH config directory"
    echo ""
    echo "  --token/-k=<token>         Private token to use for git operations"
    echo ""
    echo "  --help/-h                   Display this help message"
    echo ""
    echo "Default values:"
    echo "  Mode:       build"
    echo "  Build type: release"
    echo "  Rebuild:    false"
    echo "  Fresh:      false"
    echo "  SSH path:   $HOME/.ssh"
    echo "  Token:      None"
    echo ""
    echo "Example:"
    echo "  $0 --mode=build --build-type=release --rebuild --fresh --ssh-path=$HOME/.ssh --token=123"
    echo "  $0 -m=build -b=r -r -f -p=$HOME/.ssh -k=123"
    echo ""
    echo "Overrides:"
    echo "  The environment variables will override the default values."
    echo ""
}

# Function to delete docker container
delete_container() {
    service_name="ikaconnect-calculation"
    container_name="${project_name}-${service_name}"
    
    # Handle deletion of replicas
    containers=$(docker ps -a --filter "name=$container_name" --format "{{.ID}}")
    for container in $containers; do
        if [ -n $container ]; then
            # Stop running containers
            if [ "$(docker ps -q -f name=$container)" ]; then
                docker container stop --force "$container"
            fi
            docker container rm --force "$container"
        fi
    done

    # Delete image
    image=$(docker images --filter=reference="$container_name" --format "{{.ID}}")
    if [ -n $image ]; then
        docker image rm --force "$image"
    fi
}

# Parse options
while [[ $# -gt 0 ]]; do
    option=$1
    case "$option" in
        --mode=* | -m=*)
            MODE="${option#*=}"
            ;;
        --build-type=* | -b=*)
            BUILD_TYPE="${option#*=}"
            ;;
        --rebuild | -r)
            REBUILD=true
            ;;
        --fresh | -f)
            FRESH=true
            ;;
        --ssh-path=* | -p=*)
            export SSH_PATH="${option#*=}"
            ;;
        --token=* | -k=*)
            export TOKEN="${option#*=}"
            ;;
        --help | -h)
            display_usage
            exit 0
            ;;
        *)
            echo "Error: Invalid option given : $OPTION"
            display_usage
            exit 1
            ;;
    esac
    shift
done

# Validate and export options
MODE=$(echo "$MODE" | tr '[:upper:]' '[:lower:]')
case "$MODE" in
    build | b)
        export MODE=build
        ;;
    test | t)
        export MODE=test
        ;;
    *)
        echo "Error: Invalid mode given : $MODE"
        display_usage
        exit 1
        ;;
esac

# Validate build type
BUILD_TYPE=$(echo $BUILD_TYPE | tr '[:upper:]' '[:lower:]')
case "$BUILD_TYPE" in
    release | r)
        export BUILD_TYPE=release
        ;;
    debug | d)
        export BUILD_TYPE=debug
        ;;
    relwithdebinfo | rd)
        export BUILD_TYPE=relwithdebinfo
        ;;
    minsizerel | mr)
        export BUILD_TYPE=minsizerel
        ;;
    *)
        echo "Error: Invalid type: $BUILD_TYPE"
        display_usage
        exit 1
        ;;
esac

if [ "$REBUILD" = true ]; then
    export REBUILD=true
fi

if [ "$FRESH" = true ]; then
    export FRESH=true
    delete_container
fi

# Define and export SSH_AUTH_SOCK
eval "$(ssh-agent -s)"
eval SSH_PATH=$SSH_PATH
ssh-add "$SSH_PATH"

# Build docker image if not already present
existing_image=$(docker images --filter=reference="$container_name")
if [ ! -n "$existing_image" ]; then
    docker compose -f "$project_directory/compose.yml" build
fi

# Bring up docker containers
docker compose -f "$project_directory/compose.yml" up --remove-orphans
