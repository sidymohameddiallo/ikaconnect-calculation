#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))

source $project_directory/bin/configure.bash $@

cmake --build --preset $cmake_default_preset $build_options