#!/bin/bash

# Set project directory
project_directory=$(dirname $(dirname $(realpath $0)))
build_directory=$project_directory/build

# Launch uninstallation script
ninja -C $build_directory uninstall

# Remove build directory
rm -Rf $build_directory