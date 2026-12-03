# 0x6eb430 ActorProcess::Function6eb430

<!-- tags: construct/allocation, wall/control-flow -->

- Function: 0x6eb430 ActorProcess::Function6eb430
- Label: GUESS(low)
- Outcome: unsolved
- Cause: branch-layout
- Best score: 93/95 (aligned_matching_bytes)
- Attempts: 4

## What differed

Every instruction matches. The compiler duplicates the array-empty exit at the end of the function, and the candidate places twelve bytes of alignment padding before that copy where the target places none, so the duplicated block sits at a different offset.

## Spellings tried that did not help

- An inline `Clear()` (free the data if present, set the size to zero), then two null stores to the hand slots: the padding appears.
- A range-for over the hand slots: becomes a block fill, much worse.
- An index loop over the hand slots: same as the first spelling.
- An allocator base with a `QData()` accessor, the shape a merged BSImagespaceShader array uses: same padding.

## Spelling that fixed it

none
