# 0x14e4190 Function14e4190

<!-- tags: wall/layout, construct/allocation -->

- Function: 0x14e4190 Function14e4190
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: full comparator pass on each of the five exemplars and on every published twin
- Attempts: 1 on this exemplar, 1 per twin

## What differed

This is a family note for five small clusters that share the hash table grow shape of 0x875030. The variants differ in the stand-in declarations only: storage from a scrap heap held by the table (0x14e4190), an inline buffer of 256 slots with a first size of 256 and no release call (0x450b70), 32-bit keys and values with the 32-bit CRC helper (0x89e420), a wider entry with an extra 64-bit member (0x7716e0), and an entry with a key and no value (0x14fd90).

## Spellings tried that did not help

- A twin stamp across these variants is not possible from one exemplar, because the entry size and the allocator calls change the compiled code. Each variant needed its own exemplar.

## Spelling that fixed it

Keep the body of the grow routine the same and change only the entry struct, the allocator calls and the CRC helper in the unit header. Each variant then stamps strictly to its own members.
