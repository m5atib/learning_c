# Project 03 · Contact book

Start after lesson 13. Suggested files: main.c, contacts.h, contacts.c, storage.h, storage.c, and a separate test caller.

## Required behavior

Add, list, find, edit, and delete contacts. Represent each with an ID, a name, and a phone string. Use a dynamically growing array. Save and load a text file. Put a documented maximum length on each field and reject overlong values instead of silently truncating them. Phone numbers are text: preserve leading zeros and a possible plus sign.

Define a simple record format and how it handles delimiters/newlines. For a first version, you may explicitly reject those characters in fields. Parse into temporary storage and replace the live contact book only when the entire load succeeds. Check allocations and file operations; release owned resources on every failure path.

## Acceptance checks

- An empty book, duplicate names, distinct IDs, deletion of the first/last contact, and growth past initial capacity work.
- Save → destroy → load preserves every field.
- Missing, malformed, or overlong records report a useful error and leave the original in-memory book intact.
- Tests call contacts.c independently of the interactive menu.
- No invalid accesses are reported by sanitizers on tested paths; review ownership for leaks as well.

Stretch goal: write a new file and replace the old file only after successful completion. Document platform-specific steps and limitations before claiming crash-safe saving.
