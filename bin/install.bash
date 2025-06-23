#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))
build_directory=$project_directory/build

source $project_directory/bin/build.bash $@ -p

cmake --install $build_directory