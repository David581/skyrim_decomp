# 0xf587f0 NiControllerSequence::FindCorrespondingMorphFrame

<!-- tags: method/diagnostic -->

- Function: 0xf587f0 NiControllerSequence::FindCorrespondingMorphFrame
- Label: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
- Outcome: fixed
- Cause: float-codegen
- Best score: 642/642 (aligned_matching_bytes)
- Attempts: 7

## What differed

The body of the New Vegas sibling carries over with its names. Three things were left: the float comparisons, the shape
of the loop that filters the keys, and which local got which register.

## Spellings tried that did not help

- The default float recipe: all but a few bytes match, the comparisons keep their unordered branches.
- The key filter as a condition around the loop body.

## Spelling that fixed it

The fast-float recipe, a filter that skips with `continue`, and the four key pointers declared as
first, previous, next and last:

```cpp
if (!text || _strnicmp(text, ms_kMorphTextKey, ms_iMorphTextKeyLength) != 0) {
    continue;
}
```
