# 0x155ca00 BSShadowDirectionalLight::SetupFocusShadowMaps

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0x155ca00 BSShadowDirectionalLight::SetupFocusShadowMaps
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1166/1165 bytes, 979/1165 aligned
- Attempts: 9

## What differed

Everything outside the rebuilt rotation matrix matches. The target keeps the first column entries of the source camera rotation in the registers xmm6, xmm9 and xmm7 and the second column in xmm10, xmm11 and xmm12; the candidate hands xmm7, xmm10 and xmm11 out in a different order, which changes the shuffle chain that builds the four-float rows of the matrix and costs one byte.

## Spellings tried that did not help

- Loading the six rotation entries in row-major order instead of column order: lower score.
- Copying the matrix through a local matrix before the store (kept, it matches the target's double store).

## Spelling that fixed it

none. Pieces worth reusing: declare the viewport local inside the loop so its two zero stores move to the loop preheader; read the scene root and the camera into locals before the translate; build the translate as one three-float temporary so the three stores come after the three computations; read the shadowmap-size limit into a local and write `limit < size ? limit : size`; the frustum fields in the order near, far, left, right, bottom, top; the frustum's orthographic flag must be a one-byte bool.

## Round: operand order of products

With the column loads in place the registers of the six rotation entries equal the target's. What remains is which operand of each product the compiler copies before multiplying (the target copies the rotation entry, the draft copies the radius, and the second pair of cross products is flipped the same way). Writing the factors in the other order in source changes nothing; the compiler canonicalises them. Reading the radius before the rotation entries makes the function ten bytes larger and scores 594. Wall class: commutative operand canonicalisation (register numbering).
