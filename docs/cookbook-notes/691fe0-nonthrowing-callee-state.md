# 0x691fe0 Actor::Function691fe0

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x691fe0 Actor::Function691fe0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 280/280 bytes, one entry of the exception data different, before the fix
- Attempts: 3

## What differed

The code agreed, but the draft had one more change of state: after a pointer is constructed, at the first call that takes a copy of it.

## Spellings tried that did not help

Six forms of the pointer assignment for the code (the one that reads the new pointer after the comparison and stores it after the count is raised
is right); for the state, forms of the release and a destructor of the pointed-to class that is visible or cannot throw.

## Spelling that fixed it

Declare the called function `noexcept`. Presumably the compiler had seen its body in the original file and knew that it cannot throw, so it left the state change
to the next call that can. When a state starts one call too early in a draft, look at the call it starts at.
