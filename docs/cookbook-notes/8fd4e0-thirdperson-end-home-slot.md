# 0x8fd4e0 ThirdPersonState::End

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x8fd4e0 ThirdPersonState::End
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 163 of 164 bytes, whole body matching, 9 attempts
- Attempts: 9

## What differed

Everything except one prologue store lines up: the flag test, the two default offsets, the
global-guarded detach with both calls, the reference-counted release with its null check and the
final clear. The one difference is which home slot the prologue saves a non-volatile register to
for the second call's first argument — the target uses the higher slot, the candidate the lower
one, and the single trailing load reads back from the matching slot.

## Spellings tried that did not help

- A block-local copy of the two floats before the store pair: changed the register order, not the slot.
- A `keep` bool set before the branch and consumed after it: swapped the two arms.
- An early return when the global is null: dropped the guard the target has.
- The callee returning an `int` compared with minus one: changed the code but not the slot.
- An aliased global pointer local: reserved the slot early only when an early return left it unguarded.

## Spelling that fixed it

none

Two changes did close most of the function. Reading the pair through a two-element default-array
global gives the target's separate read, store, read, store order. Passing the pointer that the
release then tests keeps the release's count and null check identical.

The slot looks like a property of how the first call's parameters are set up rather than of the
body: in about forty compilations of the same shape — pointer, bool, int, float and pair returns;
one to four callee arguments; locals live across the call; flag tests on globals, members and
parameters — the only runs that reserved the higher slot did so for a different reason and broke
other rows. A matching declaration for the global and the first call is the remaining lever.
