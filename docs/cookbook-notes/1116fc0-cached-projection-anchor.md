# 0x1116fc0 hkpMoppCachedShapeMediator::GetProjectionExtents

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x1116fc0 hkpMoppCachedShapeMediator::GetProjectionExtents
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 362/381 (aligned_matching_bytes)
- Attempts: 5

## What differed

The published loop reaches 362/381 at the target size. In each unrolled group the compiler anchors its four accesses on the second record. The target anchors on the third. The accessed elements are the same.

## Spellings tried that did not help

A reference to each projection, a signed pointer-width counter and a saved primitive index all scored lower. Indexing the remaining records from the second one reproduced the original difference. One bounded search evaluated 481 candidates without improving the starting distance.

## Spelling that fixed it

none
