# Project 01 · Calculator

Start after lesson 06. Create main.c here and use `make run FILE=projects/01_calculator/main.c`.

## Required behavior

Prompt for two whole numbers in the range -1000 through 1000 and an operation: add, subtract, multiply, or divide. Read each answer as a line, validate it, call a calculation function, and print the result. Define division as integer division. Reject zero divisors before dividing. Repeat until the user chooses quit; end-of-file exits cleanly.

Keep reading input, calculating, and printing in separate functions. Use the input example as a reference, but write the calculation functions yourself. The bounded operands keep add/subtract/multiply results representable as int on this Mac.

## Acceptance checks

- 3 + 4 → 7; 3 - 4 → -1; -3 × 4 → -12; 7 ÷ 2 → 3.
- Divide by zero produces an error and returns to the prompt.
- Blank input, text, 1001, and an unknown operation are rejected.
- Invalid input does not accidentally reuse the previous valid operand.
- Several calculations followed by quit work in one session.

Write a small test caller for your calculation functions after learning lesson 13. Stretch goal: use checked arithmetic to support the full int range after lesson 18.
