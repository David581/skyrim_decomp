# 0x156570 Function156570

<!-- tags: abi/virtual, wall/register-schedule -->

- Function: 0x156570 Function156570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 78/88 (aligned_matching_bytes)
- Attempts: 3

## What differed

The best candidate differs in the placement of the second virtual type query relative to keeping the first result. Its return sequence agrees. Naming each result separately produced identical output at 78/88. The short-circuit form changed the return path as well and dropped to 72/88.

## Spellings tried that did not help

Named the type comparison, split the two type queries into separate locals, then used an early null return and a short-circuit test.

## Spelling that fixed it

none
