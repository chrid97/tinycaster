#!/bin/bash

mkdir -p build/

if [[ "$OSTYPE" == "darwin"* ]]; then
  # macOS settings
  eval cc ./src/main.c -o ./build/tinyraycaster
else
  gcc ./src/main.c -o ./build/tinyraycaster
fi
