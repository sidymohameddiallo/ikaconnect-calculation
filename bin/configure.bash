#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))

source $project_directory/bin/process_options.bash

process_options $@

cmake --preset $cmake_default_preset $builder