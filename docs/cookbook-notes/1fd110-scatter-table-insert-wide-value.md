# 0x1fd110 ScatterTable_1fd110::SetAtImpl

<!-- tags: wall/register-schedule, construct/loop, sibling/fo4 -->

- Function: 0x1fd110 ScatterTable_1fd110::SetAtImpl
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: candidate 3 bytes longer than the target with the same instruction count
- Attempts: 2 scored compares and about 40 uncounted trial spellings

## What differed

The 16-byte value variant of the insert family reaches the target stack frame, but the candidate keeps the value reference and the hash in each other's saved registers.

## Spellings tried that did not help

- Other member types and alignment for the 16-byte value.
- Other copy constructor forms, a wrapper type for the key and another type for the hash.
- Extra inline helpers, a call of the functor and another base for the table storage.

## Spelling that fixed it

none
