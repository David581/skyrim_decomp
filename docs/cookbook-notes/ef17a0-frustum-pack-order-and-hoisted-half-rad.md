# 0xef17a0 NiCamera::UpdateProjection

<!-- tags: wall/register-schedule, construct/float -->

- Function: 0xef17a0 NiCamera::UpdateProjection
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: instruction-order
- Best score: 420/420 bytes (222/420 exact bytes before the frustum pack fix)
- Attempts: 5

## What differed
First, computing `fov * kHalfDegToRad` after constructing `NiFrustum frustum(false)` saved only
three non-volatile XMM registers instead of four and shrunk the function to 397/420 bytes. Second,
storing intermediate `halfWidth` and `halfHeight` locals changed which XMM register held the
horizontal vs vertical extent, altering the four-lane SSE pack into `viewFrustum`.

## Spellings tried that did not help
- Assigning `fRight`, `fLeft`, `fTop`, `fBottom` from named `halfWidth`/`halfHeight` locals:
  matched size (420/420 B) and the entire first half (222 B), but swapped the pack register order.
- Assigning `fTop`/`fBottom` before `fRight`/`fLeft`: eliminated one register move and dropped to
  416/420 bytes.

## Spelling that fixed it
Compute `halfRad` before constructing `NiFrustum`, and assign the four frustum bounds in
left/right/bottom/top order directly from inline expressions:

```cpp
float halfRad = fov * kHalfDegToRad;
NiFrustum frustum(false);
// ...
float halfTan = std::tanf(halfRad);
frustum.fLeft = -(halfTan * scale);
frustum.fRight = halfTan * scale;
frustum.fBottom = -(halfTan * aspect * scale);
frustum.fTop = halfTan * aspect * scale;
```
