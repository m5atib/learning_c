#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
count=0
for lesson in lessons/[0-9]*; do
    name="$(basename "$lesson")"
    printf 'Checking %s ... ' "$name"
    printf '21\n' | "./build/$name" > "build/$name.output.txt"
    printf 'OK\n'
    count=$((count + 1))
done
printf 'All %d examples ran successfully. Output: build/*.output.txt\n' "$count"
