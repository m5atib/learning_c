#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
exercise="${1:-01_functions}"
case "$exercise" in
    01_functions|02_arrays|03_strings) ;;
    *) printf 'Choose 01_functions, 02_arrays, or 03_strings.\n' >&2; exit 2 ;;
esac
mkdir -p build
compiler="${CC:-clang}"
"$compiler" -std=c17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -g \
    -fsanitize=address,undefined -fno-omit-frame-pointer \
    -I"exercises/$exercise" "exercises/$exercise/solution.c" \
    "exercises/$exercise/test.c" -o "build/exercise_$exercise"
printf 'Testing %s (unfinished TODOs are expected to fail)...\n' "$exercise"
"./build/exercise_$exercise"
