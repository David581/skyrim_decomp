# 0xc58390 ShapeBounds

<!-- tags: wall/register-schedule -->

- Function: 0xc58390 ShapeBounds
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 187/187 (aligned_matching_bytes)
- Attempts: 4

## What differed

The function combines the bounds of child shapes. After the initial corners agreed, the loop still used different registers around each child's bounds query.

## Spellings tried that did not help

- Loading the initial bound from an external object scored 110/187.
- Broadcasting the scalar bound improved that to 128/187. Changing exception handling alone left that score unchanged.

## Spelling that fixed it

Keep a const reference to the child array and use its size and data members consistently throughout the loop. The version using the subpart's array subscript directly had stalled. This combination passed with the same compiler recipe as the triangle bounds helper.

```cpp
const auto& children = a_part.childShapes;
for (int i = 0; i < children._size; ++i) {
    const auto* child = static_cast<const MeshChildShape*>(children._data[i]._ptr);
    // Query this child's box and extend the bounds.
}
```
