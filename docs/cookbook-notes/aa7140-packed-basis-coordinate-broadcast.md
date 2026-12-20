# 0xaa7140 VectorTransforms::TransformDirection_aa7140

<!-- tags: construct/vector -->

- Function: 0xaa7140 VectorTransforms::TransformDirection_aa7140
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 43/43 (aligned_matching_bytes)
- Attempts: 2

## What differed

The coordinate products and final sum had the right length, but the input and the first intermediate occupied different vector registers.

## Spellings tried that did not help

Reordering local products while keeping the coordinate broadcast in a function template did not fix the register choice.

## Spelling that fixed it

Broadcast each coordinate at the point of use, keeping the basis vector as the first product operand. Combine the first two products together before adding the third. The translated variant adds the origin to the third product before combining the pairs.

```cpp
const Vector x = Product(basis->x, _mm_shuffle_ps(*input, *input, _MM_SHUFFLE(0, 0, 0, 0)));
```
