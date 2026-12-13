# Project 05 · Persistent key/value store

Start after lesson 19 and the collection library. Build a command-line program with put, get, delete, list, save, and load commands.

## Required behavior

Own copies of keys and values in a hash table. Choose and document collision handling and a growth threshold. Updating a key replaces its previous value. Define maximum key/value lengths, command syntax, encoding, and rejected characters.

Create an explicit file format with a version marker. Serialize fields deliberately, rather than writing an in-memory struct with fwrite. Reject truncated, oversized, or unsupported data. A failed load must preserve the current store. Document your saving guarantees and the difference between a successful library write, replacing a file, and surviving a power loss.

## Acceptance checks

- Empty store, missing key, update, deletion, collisions, rehashing, and round-trip persistence work.
- Malformed commands do not change the store.
- Simulated allocation failure during insertion or rehash leaves a usable store.
- Truncated and corrupted files fail without leaks or partial replacement of live data.
- Compare lookup time with a linear array for multiple dataset sizes; verify identical results.

Stretch goal: add a small append-only operation log with defined recovery behavior for an incomplete final record. Keep the first format understandable and well tested before adding recovery.
