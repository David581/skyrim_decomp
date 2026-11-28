# 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes

<!-- tags: wall/register-schedule, construct/float -->

- Function: 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 925/938 bytes, 582/938 aligned
- Attempts: 9

## What differed

The loop head (edge length, the keep-the-five-longest test, the unrolled search for the shortest kept edge) matches instruction for instruction. The plane-building tail differs in register use: the target keeps the edge start's y and z in registers across the two point builds and reloads x from memory, and saves one vector register; the candidate keeps all three coordinates in three vector registers and saves two. The target frame also holds eight more bytes above the length array than any local layout tried.

## Spellings tried that did not help

- Re-indexing the point table at every use instead of holding references: the function grew to 999 bytes.
- Reference to the edge end declared before the edge start, operand order of the offset sums swapped: no change.
- A fourth three-float local for the edge difference: no change in size or score.

## Spelling that fixed it

none. Pieces worth reusing: the unit needs the fast-float recipe so the square root is an inline instruction; declare the three point locals and the plane result once at function scope in the order third, second, first (matches the target frame); write the shift as `1 << slot` with a signed one, the unsigned form makes a bit-test-and-set; the five-entry search loop as `for (j = 1; j < i && j < 5; ++j)` unrolls the same way as the target.
