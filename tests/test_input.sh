#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."
binary=./build/03_input

expect_valid() {
    local input="$1" expected="$2" output
    output="$(printf '%s' "$input" | "$binary")"
    if [[ "$output" != *"You entered $expected."* ]]; then
        printf 'Input conversion failed for %q\n' "$input" >&2
        exit 1
    fi
}

expect_invalid() {
    local input="$1"
    if printf '%s' "$input" | "$binary" > /dev/null 2>&1; then
        printf 'Invalid input was accepted: %q\n' "$input" >&2
        exit 1
    fi
}

expect_valid $'21\n' 21
expect_valid $' -5 \t\n' -5
expect_valid $'0\n' 0
expect_valid $'2147483647\n' 2147483647
expect_valid $'-2147483648\n' -2147483648
expect_valid '21' 21
expect_invalid ''
expect_invalid $'\n'
expect_invalid $'abc\n'
expect_invalid $'12abc\n'
expect_invalid $'1.5\n'
expect_invalid $'2147483648\n'
expect_invalid $'-2147483649\n'
expect_invalid $'999999999999999999999999999999999999999999999999999999999999999999999999\n'
printf 'Input validation checks passed (32-bit int target).\n'
