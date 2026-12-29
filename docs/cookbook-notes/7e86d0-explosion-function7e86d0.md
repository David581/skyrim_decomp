# 0x7e86d0 Explosion::Function7e86d0

<!-- tags: method/diagnostic -->

- Function: 0x7e86d0 Explosion::Function7e86d0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 603/603 (aligned_matching_bytes)
- Attempts: 7

## What differed

Two things. With early returns the code bytes lined up, but the exception data had more unwind states than the target,
because every return destroys the smart pointer again. And the second loop needs a test that can never hold: it asks the
chosen record for the node, while the loop condition has already stopped for that case.

## Spellings tried that did not help

- Early returns in place of the nested ifs: too many unwind states.
- The loop without the odd test: a shorter function with another loop body.
- The same test on the record at hand, which would make sense: one operand differs, everything else matches. So the
  original source has the test, on the wrong variable.

## Spelling that fixed it

Nested ifs with one exit after the smart pointer is made, and the test as the original has it:

```cpp
if (!chosen || chosen->time > record->time || chosen->node == index) {
    chosen = record;
}
```
