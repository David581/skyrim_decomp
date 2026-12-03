# 0x875030 Function875030

<!-- tags: wall/layout, construct/allocation -->

- Function: 0x875030 Function875030
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: full comparator pass on the exemplar and on every published twin
- Attempts: 3 on the exemplar, 1 per twin

## What differed

This is a family note for one cluster of hash table grow routines stamped with `tools/twins/twins.py`. Each member doubles the table size, takes new storage from the global memory manager singleton, clears the next pointer of every new slot, reinserts every used entry by its CRC and releases the old storage. The entry is a 64-bit key, a 64-bit value and a next pointer. The members differ only in what their references bind to.

## Spellings tried that did not help

- Related clusters of the same table code that make a second hash call from a larger stack frame than the candidate compiler reserves did not pass with the insert routine written this way. They are not part of this batch.

## Spelling that fixed it

Write the whole grow routine as one free function over a stand-in table, keep the free slot search as an inline member that walks the last-free cursor down, and pass the key to the CRC helper by value with the result by reference. The twins then follow with names replaced.
