#!/bin/bash

project_directory=$(dirname $(dirname $(realpath $0)))
build_directory=$project_directory/build

options=""
files_to_lint=""

# Check if clang-tidy is available
if [ command -v clang-tidy &> /dev/null ]; then
    echo "Error: clang-tidy not found in PATH."
    exit 1
fi

# Check if a .clang-tidy configuration file exists in the project directory, otherwise use default config
if [ -f "${project_directory}/.clang-tidy" ]; then
    options+=" --config-file=${project_directory}/.clang-tidy"
else
    echo "Error: .clang-tidy not found in project directory."
    echo "Using default LLVM style..."
fi

# Check if a compile_commands.json file exists in the build directory
if [ -f $build_directory/compile_commands.json ]; then
    options+=" -p ${build_directory}"
else
    echo "compile_commands.json not found in build directory."
fi

# Lint all files in project directory if none are provided
if [ $# -eq 0 ]; then
    files_to_lint=$(find ${project_directory} -type f -regex '.*\.\(c\|cc\|cpp\|cxx\|h\|hh\|hpp\|hxx\)')
else
    files_to_lint=$@
fi

# Exclude files based on patterns in .clang-ignore
if [ -f "${project_directory}/.clang-ignore" ]; then
    ignore_file="${project_directory}/.clang-ignore"
    grep_pattern=$(sed 's/^/-e /' ${ignore_file} | tr '\n' ' ')
    
    # Filter out files
    filtered_files=""
    for file in ${files_to_lint}; do
        if ! echo "${file}" | grep -q ${grep_pattern}; then
            filtered_files="${filtered_files} ${file}"
        fi
    done
    files_to_lint=${filtered_files}
else
    echo "No .clang-ignore file found. Linting all files..."
fi

if [ -z "$files_to_lint" ]; then
    echo "No files to lint."
    exit 0
fi

options+=" ${files_to_lint}"
options+=" --export-fixes=${project_directory}/clang-tidy-fixes.yaml"

clang-tidy ${options}