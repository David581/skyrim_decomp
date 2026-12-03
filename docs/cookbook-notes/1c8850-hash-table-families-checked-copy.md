# 0x1c8850 Function_1c8850::Function1c8850

<!-- tags: wall/inlining, construct/loop, construct/allocation -->

- Function: 0x1c8850 Function_1c8850::Function1c8850
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: exact on all nine grow members with the plain library call
- Attempts: 5

## What differed
A family note for the chained scatter table shapes in this change: insert (look up the key, else take a free
slot, else grow and retry), grow (allocate twice the capacity, clear the next links, re-insert every used
entry) and clear (destroy used entries, free the storage). Grow moves a displaced entry through a checked
copy that has its own invalid-parameter path.

## Spellings tried that did not help
- Forcing the CRT inline qualifier with a macro override before the include: it passed, but it steers code
  generation and the twin generator refuses units with such a macro.
- A hand-written forced-inline helper that repeats the checked path of the CRT function: it passed, but it
  is a copy of library behaviour and not source anyone would type.

## Spelling that fixed it
Call memcpy_s directly with the entry size as both the destination capacity and the length. Nothing else is
needed. Pitfalls for the family: the entry size and key width differ between instantiations, so each needs its
own exemplar, and a table with inline buckets moves the entries pointer.
