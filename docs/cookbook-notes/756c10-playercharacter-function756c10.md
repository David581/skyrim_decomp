# 0x756c10 PlayerCharacter::Function756c10

<!-- tags: construct/bitfield, wall/control-flow -->

- Function: 0x756c10 PlayerCharacter::Function756c10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 62/68 (aligned_matching_bytes)
- Attempts: 4

## What differed

The function tests three player flag bits and tail-calls the same virtual with true or false. The target branches to the call with true when no flag is set and falls through to the call with false; the candidate lays the two tail calls out in the opposite order. Code inside each block matches.

## Spellings tried that did not help

- `f(!(a || b || c))` passing the negated condition as the argument: a set-on-condition with one call, no branch.
- `if (a || b || c) f(false); else f(true);`: the two blocks come out swapped.
- `if (!(a || b || c)) f(true); else f(false);`: same order as the previous spelling.
- Early return after the true call: same order.

## Spelling that fixed it

none
