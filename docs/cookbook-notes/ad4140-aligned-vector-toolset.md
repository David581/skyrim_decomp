# 0xad4140 AlignedVectorOps::ReadVectorad4140

<!-- tags: construct/vector, method/diagnostic -->

- Function: 0xad4140 AlignedVectorOps::ReadVectorad4140
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 8/8 (aligned_matching_bytes)
- Attempts: 2

## What differed

The default compiler used unaligned transfers for an aligned vector member. The copy had the expected length and offsets. The same difference appeared across paired state readers and writers, vector resets and diagonal matrix builders.

## Spellings tried that did not help

Explicit aligned load and store intrinsics still produced unaligned transfers in a small probe with the default compiler.

## Spelling that fixed it

Keep the aligned row type and copy it directly. Use the pinned Visual Studio 2015 Update 2 recipe for this family. Compare every function separately, since a scalar minimum in the same family also passed under the default compiler.

```cpp
using Row = __m128;
*out = state->rows[0];
```
