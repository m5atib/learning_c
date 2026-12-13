#!/usr/bin/env bash
set -euo pipefail
root="$(cd "$(dirname "$0")/.." && pwd)"
cd "$root"
source_file="${1:-playground/main.c}"
if [[ "$source_file" != *.c || ! -f "$source_file" ]]; then
    printf 'Open a saved .c file first. File not found or not C: %s\n' "$source_file" >&2
    exit 2
fi
source_dir="$(cd "$(dirname "$source_file")" && pwd)"
source_file="$source_dir/$(basename "$source_file")"
compiler="${CC:-clang}"
flags=(-std=c17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wstrict-prototypes -g -O0 -pthread)
if [[ "${SANITIZE:-0}" == 1 ]]; then
    flags+=(-fsanitize=address,undefined -fno-omit-frame-pointer)
fi
sources=("$source_file")
if [[ "$source_dir" == "$root/lessons/13_modules" && "$(basename "$source_file")" == example.c ]]; then
    sources+=("$source_dir/stats.c")
fi
mkdir -p build
# Never leave a stale executable available after a failed build.
rm -f build/active
"$compiler" "${flags[@]}" "${sources[@]}" -o build/active
printf 'Built %s\n' "$source_file"
