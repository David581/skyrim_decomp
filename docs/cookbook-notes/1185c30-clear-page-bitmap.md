# 0x1185c30 SysAllocMapper_1185f10::unmapRange

<!-- tags: construct/loop, wall/register-schedule, wall/inlining -->

- Function: 0x1185c30 SysAllocMapper_1185f10::unmapRange
- Label: GUESS(medium)
- Outcome: fixed
- Cause: inlining
- Best score: 290/290 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first version scored 127/290. Naming both endpoint bit indices and
zeroing the interior words by index brought that to 243/290. The remaining
difference was in the calculation of the bitmap location and first page.

## Spellings tried that did not help

A second version that kept the bitmap arithmetic
in the caller left the score at 243/290.

## Spelling that fixed it

Compute the first page, then pass the segment base and length by value
to a bitmap helper. The existing mapper's getBitSet works here too.

```cpp
const auto first = std::size_t((address - segment.Memory) >> PageShift);
auto* words = getBitSet(segment.Memory, segment.Size);
const auto pages = size >> PageShift;
ClearPages(words, first, pages);
```
