# 0x1553950 ImageSpaceEffect::ctor

<!-- tags: construct/constructor, abi/virtual, method/binding -->

- Function: 0x1553950 ImageSpaceEffect::ctor
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: instruction-order
- Best score: 216/216 aligned matching bytes
- Attempts: 3

## What differed

The outer constructor is empty. Each of five array members repeated the same ordering difference.
After the ordering was corrected, three virtual table references still needed verification.

## Spellings tried that did not help

- A minimal array constructor produced only 166 bytes.
- Adding a capacity check and initializing the data pointer first in the member initializer list
  reached the required length but scored 175/216.

## Spelling that fixed it

In the array constructor body, initialize the short fields before clearing the data pointer.
Allocate only for nonzero capacity. This left just the reference differences at 195/216. Check the
virtual table bindings separately for each array specialization. The next comparison passed with
identical compiled code, so the parameter renaming cannot explain the improvement.
