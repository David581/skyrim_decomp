# 0x108a330 Function108a330

<!-- tags: wall/inlining, wall/control-flow, abi/virtual -->

- Function: 0x108a330 Function108a330
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 79/79 aligned matching bytes
- Attempts: 4

## What differed

A missing object and a null result from its virtual method both clear the output. Keeping both
assignments in the caller gave the wrong cleanup order on the failure path.

## Spellings tried that did not help

- Nested success checks reached 67/79. Separate early returns reached 56/79.
- The conditional expression shortened the candidate to 72 bytes.

## Spelling that fixed it

Use a static inline helper that returns the adjusted pointer only when both checks succeed. Return
nullptr at the bottom of the helper for either failure. The caller assigns the helper result to the
output once. This passed the local comparison.
