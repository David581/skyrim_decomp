# 0xea4380 Functionea4380

<!-- tags: construct/loop, wall/control-flow, wall/register-schedule -->

- Function: 0xea4380 Functionea4380
- Label: none
- Outcome: fixed
- Cause: loop-shape
- Best score: 66/66 aligned matching bytes
- Attempts: 4

## What differed

Finds the first loaded pad report entry whose id matches and returns its pointer through the output argument. The target reuses one pointer through a do while loop and a shared label so the compiler keeps a single result register and signed end compare. Earlier forms produced unsigned compare, duplicate store and return blocks, conditional moves, or an extra index.

## Spellings tried that did not help

- For loop with a separate found pointer assigned on match and break.
- While loop reusing a report pointer then clearing it when the end address is reached.
- Indexed loop over four entries assigning the address of the matching entry.

## Spelling that fixed it

Reuse the report pointer across a do while loop, jump to a shared found label on a match, and compare the pointer through signed integer types before writing the output once.
