#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))
build_directory=$project_directory/build

# Set default values
BUILD_TYPE="${BUILD_TYPE:-"release"}"
SSH_HOSTNAME="${SSH_HOSTNAME:-github.com}"
TOKEN="${TOKEN:-""}"
BUILD_TESTS="${BUILD_TESTS:-false}"
REBUILD="${REBUILD:-false}"
FRESH="${FRESH:-false}"
GENERATE_EXECUTABLE="${GENERATE_EXECUTABLE:-"false"}"
GENERATE_PACKAGE="${GENERATE_PACKAGE:-"false"}"

if [ -z "$CONTAINER" ] && [ -f "$project_directory/.env" ]; then
    source "$project_directory/.env"
fi

# Function to display usage
display_usage() {
    echo ""
    echo "Usage: $0 [options]"
    echo ""
    echo "Options:"
    echo "  --build-type/-b=<type>          Build type to use [release/r (default), debug/d, relwithdebinfo/rd, minsizerel/mr]"
    echo "                                  Release mode is optimized for performance while debug mode shows additional warnings"
    echo ""
    echo "  --ssh-hostname/-h=<host>        SSH hostname to use for git operations"
    echo ""
    echo "  --token/-k=<token>             Private token to use for git operations"
    echo ""
    echo "  --build-tests/-t                Build the tests executable"
    echo ""
    echo "  --generate-executable/-e        Generates executable"
    echo ""
    echo "  --generate-package/-p           Generates package"
    echo ""
    echo "  --rebuild/-r                    Recompile the application"
    echo ""
    echo "  --fresh/-f                      Delete the build directory before compiling"
    echo ""
    echo "  --help/-h                       Display this help message"
    echo ""
    echo "Default values:"
    echo "  Build type: release"
    echo "  SSH hostname: github.com"
    echo "  Token: None"
    echo "  Build tests: false"
    echo "  Generate executable: false"
    echo "  Generate package: false"
    echo "  Rebuild: false"
    echo "  Fresh: false"
    echo ""
    echo "Example:"
    echo "  $0 --build-type=release --ssh-hostname=github.com --token=123 --build-tests --generate_executable --generate-package --rebuild --fresh"
    echo "  $0 -b=r -h=github.com -k=123 -t -e -p -r -f"
    echo ""
    echo "Overrides:"
    echo "  The environment variables will override the default values."
    echo ""
}

process_options() {
    # Get first available cmake preset
    cmake_default_preset="$(cmake --list-presets | awk -F'"' '/^  "/ {print $2}' | head -n 1)"

    # Parse options
    while [[ $# -gt 0 ]]; do
        option=$1
        case "$option" in
            --build-type=* | -b=*)
                BUILD_TYPE="${option#*=}"
                ;;
            --ssh-hostname=* | -h=*)
                SSH_HOSTNAME="${option#*=}"
                ;;
            --token=* | -k=*)
                TOKEN="${option#*=}"
                ;;
            --build-tests | -t)
                BUILD_TESTS=true
                ;;
            --generate-executable | -e)
                GENERATE_EXECUTABLE=true
                ;;
            --rebuild | -r)
                REBUILD=true
                ;;
            --fresh | -f)
                FRESH=true
                ;;
            --generate-package | -p)
                GENERATE_PACKAGE=true
                ;;
            --help | -h)
                display_usage
                exit 0
                ;;
            *)
                echo "Error: Invalid option: $option"
                display_usage
                exit 1
                ;;
        esac
        shift
    done

    # Deletes current build
    if [ "$REBUILD" == true ]; then
        builder="$builder --fresh"
        build_options="$build_options --clean-first"
    fi

    # Delete old binary
    if [ "$FRESH" = true ]; then
        rm -Rf "$build_directory"
        rm -Rf "$project_directory/.cache"
        rm -Rf "$project_directory/coverage"
    fi

    # build tests executable
    if [ "$BUILD_TESTS" = true ]; then
        builder="$builder -DCMAKE_BUILD_TESTS=ON"
    fi

    # generate executable
    if [ "$GENERATE_EXECUTABLE" = true ]; then
        builder="$builder -DCMAKE_GENERATE_EXECUTABLE=ON"
    fi

    # Generate package
    if [ "$GENERATE_PACKAGE" = true ]; then
        builder="$builder -DCMAKE_PACKAGE=ON"
    fi

    # Set token
    builder="$builder -DCMAKE_TOKEN=$TOKEN"

    # Set SSH hostname
    builder="$builder -DCMAKE_SSH_HOSTNAME=$SSH_HOSTNAME"

    # Validate build type
    BUILD_TYPE=$(echo $BUILD_TYPE | tr '[:upper:]' '[:lower:]')
    case "$BUILD_TYPE" in
        release | r)
            builder="$builder -DCMAKE_BUILD_TYPE=Release"
            ;;
        debug | d)
            builder="$builder -DCMAKE_BUILD_TYPE=Debug"
            ;;
        relwithdebinfo | rd)
            builder="$builder -DCMAKE_BUILD_TYPE=RelWithDebInfo"
            ;;
        minsizerel | mr)
            builder="$builder -DCMAKE_BUILD_TYPE=MinSizeRel"
            ;;
        *)
            echo "Error: Invalid type: $BUILD_TYPE"
            display_usage
            exit 1
            ;;
    esac

    # Check if cmake is available
    if [ ! command -v cmake &> /dev/null ]; then
        echo "Error, cmake could not be found..."
        exit 1
    fi

    # Check if ninja builder is available
    if [ ! command -v ninja &> /dev/null ]; then
        echo "Error, ninja could not be found..."
        exit 1
    fi

    mkdir -p ~/.ssh
    ssh-keyscan $SSH_HOSTNAME >> ~/.ssh/known_hosts

    echo ""
    echo "Building with :"
    echo "  preset:         $cmake_default_preset"
    echo "  builder:        $builder"
    echo "  build_options:  $build_options"
    echo ""
}