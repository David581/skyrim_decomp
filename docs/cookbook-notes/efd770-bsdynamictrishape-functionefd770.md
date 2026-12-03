# 0xefd770 BSDynamicTriShape::Functionefd770

<!-- tags: construct/allocation, wall/register-schedule -->

- Function: 0xefd770 BSDynamicTriShape::Functionefd770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 64/66 (aligned_matching_bytes)
- Attempts: 4

## What differed

The prologue saves both incoming arguments into callee-saved registers. The target saves `this` first and the new size second; the candidate saves the size first. Everything after the two copies is identical.

## Spellings tried that did not help

- `if (a_size != dataSize) { free; allocate; store the size; }`: copies in the other order.
- `if (dataSize != a_size)`: compare operands reversed as well, worse.
- Signed size parameter and field: same as the first spelling.
- Early `if (a_size == dataSize) return;`: same as the first spelling.

## Spelling that fixed it

none
