# 0xab0710 Functionab0710

<!-- tags: abi/virtual, wall/callee, wall/register-schedule -->

- Function: 0xab0710 Functionab0710
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 72/72 aligned matching bytes
- Attempts: 4

## What differed

A zero request returns the second argument. Other requests go to a virtual method on the current thread handler. The dispatch path already matched, but widening the fallback to 64 bits left the zero path different.

## Spellings tried that did not help

- Checked zero first and returned the widened argument early.
- Tested nonzero first but kept a 64-bit function return type.
- Widened the fallback return explicitly while keeping the 64-bit virtual return.

## Spelling that fixed it

Use a 32-bit return type for both the wrapper and the virtual handler. This lets the zero path return the original argument without widening it.
