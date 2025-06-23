#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))

source $project_directory/bin/build.bash $@ --build-tests

ctest --preset $cmake_default_preset

coverage_directory="${project_directory}/coverage"
mkdir -p "${coverage_directory}"

# Check if gcovr is installed
gcovr=$(command -v gcovr)
if [ -z "$gcovr" ]; then
  echo "gcovr not found, please install it."
  exit 1
fi

# Generate adapter coverage report
cd "${build_directory}"

# Run gcovr using the config
gcovr --config "${project_directory}/gcovr.cfg" --txt