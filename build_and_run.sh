#!/bin/bash

set -euo pipefail

cmake --build out/build -j8
echo "---------------- BUILD SUCCEEDED ----------------"

./out/build/galaxy_sim
