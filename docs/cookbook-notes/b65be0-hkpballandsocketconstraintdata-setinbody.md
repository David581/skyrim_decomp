# 0xb65be0 hkpBallAndSocketConstraintData::setInBodySpace

<!-- tags: method/diagnostic, construct/vector, method/binding -->

- Function: 0xb65be0 hkpBallAndSocketConstraintData::setInBodySpace
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: operand-order
- Best score: 16/16 (aligned_matching_bytes)
- Attempts: 4

## What differed

The target copies each pivot into a member with two clean aligned moves, and gives the second
copy its own register. A plain four-float struct declared aligned still stored both pivots with
unaligned moves, and the first correct version reused the first register for the second copy.

## Spellings tried that did not help

- a four-float struct with an alignment attribute, assigned member to member: the loads were
  aligned but both stores were unaligned.
- a store intrinsic written around a load intrinsic for each member: the stores became aligned,
  but the second copy reused the first copy's register, so the second load differed.

## Spelling that fixed it

A vector member with plain member assignment, not a store intrinsic around a load:

```cpp
struct alignas(16) hkVector4
{
    __m128 m_quad;
};

m_pivotA.m_quad = _mm_load_ps(reinterpret_cast<const float*>(&pivotA));
m_pivotB.m_quad = _mm_load_ps(reinterpret_cast<const float*>(&pivotB));
```

Declaring only the vector member (rather than float fields) is what makes the compiler assume the
member is aligned; the assignment form is what keeps a separate register per copy.
