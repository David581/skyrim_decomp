# 0x1515490 TransformUnitDirection

<!-- tags: construct/float, construct/vector, wall/register-schedule -->

- Function: 0x1515490 TransformUnitDirection
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 214/214 (aligned_matching_bytes)
- Attempts: 4

## What differed

The helper transforms a direction and normalizes the result when it is long enough.
With fast floating-point optimization, the expression for the squared length affected
the order of the arithmetic. Two versions reached 200/214 aligned bytes.

## Spellings tried that did not help

- Scaling the transformed vector in place reached 93/214.
- Assigning a complete point on each branch improved the score, but the squared length calculation still differed.

## Spelling that fixed it

Keep both point assignments. Accumulate each component's square separately before taking the square root.

```cpp
float squaredLength = direction.x * direction.x;
squaredLength += direction.y * direction.y;
squaredLength += direction.z * direction.z;
const float length = std::sqrt(squaredLength);
```
