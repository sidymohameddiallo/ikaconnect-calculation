#!/bin/bash

project_directory=$(dirname $(dirname $(realpath $0)))

files_to_format=""

# Check if clang-format is available
if [ command -v clang-format &> /dev/null ]; then
    echo "Error: clang-format not found in PATH."
    exit 1
fi

# Format all files in project directory if none are provided
if [ $# -eq 0 ]; then
    files_to_format=$(find ${project_directory} -type f -regex '.*\.\(c\|cc\|cpp\|cxx\|h\|hh\|hpp\|hxx\)')
else
    files_to_format=$@
fi

# Exclude files based on patterns in .clang-ignore
if [ -f "${project_directory}/.clang-ignore" ]; then
    exclude_file="${project_directory}/.clang-ignore"
    grep_pattern=$(sed 's/^/-e /' ${exclude_file} | tr '\n' ' ')
    
    # Exclude files based on patterns in .clang-ignore
    filtered_files=""
    for file in ${files_to_format}; do
        if ! echo "${file}" | grep -q ${grep_pattern}; then
            filtered_files="${filtered_files} ${file}"
        fi
    done
    files_to_format=${filtered_files}
else
    echo "No .clang-ignore file found. Formating all files..."
fi

if [ -z "$files_to_format" ]; then
    echo "No files to format."
    exit 0
fi

clang-format $files_to_format -i