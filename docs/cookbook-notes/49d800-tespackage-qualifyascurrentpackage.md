# 0x49d800 TESPackage::QualifyAsCurrentPackage

<!-- tags: method/diagnostic -->

- Function: 0x49d800 TESPackage::QualifyAsCurrentPackage
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: branch-layout
- Best score: 747/747 (aligned_matching_bytes)
- Attempts: 15

## What differed

The first condition asks for two flags of the same word. The target tests them one after the other; the draft tested both
at once with one joined mask and was a few bytes shorter. Everything after the condition matched.

## Spellings tried that did not help

- Bit-fields, masks and shifts, with and without a compare to zero, directly or through a getter that returns the
  expression.
- The same getter with `? true : false`, and with "all these bits are set".
- Reordered and negated forms of the condition.

## Spelling that fixed it

A getter that decides with a statement:

```cpp
bool HasFlag(std::uint32_t a_flag) const
{
    if (packData.packFlags & a_flag) {
        return true;
    }
    return false;
}
```

The compiler joins two inlined getters that return an expression, but keeps the tests of two that return from branches.
It is worth a try wherever the target tests bits of one word separately. It did not help in 0x1a19f0 or 0x3a8060.
