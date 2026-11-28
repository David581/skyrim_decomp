# 0x1588590 BSShadowParabolicLight::UpdateCamera

<!-- tags: construct/float, construct/vector, wall/register-schedule -->

- Function: 0x1588590 BSShadowParabolicLight::UpdateCamera
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 822/822 (passes)
- Attempts: 10

## What differed

The dual-paraboloid camera refresh matches in structure after the work below. What remains is register choice: the target keeps the light pointer in the fifth integer scratch register where the draft uses the third, and holds the faded value in the fourth float register while the draft holds it in the second. Size is four bytes short because of the register prefix.

## Spellings tried that did not help

- Scene graph lookups as named locals for both accumulators: same bytes as the plain statements.
- An accumulator pointer local reused for both statements: same bytes.
- One permuter run reached distance 4 (draft 6.5) by declaring dy, dz, dx in that order and moving the squared-distance expression inside the fade test, but the target computes it before that test, so it was not taken.

## Later round (size exact, distance 4.5)

Size reaches 822/822 and the accumulator assignment matches when each accumulator's scene graph entry is read into its own local first (`SceneGraphEntry* mask = g_sceneGraphs[index];` then the store through the accumulator; the second one re-reads the index): the target evaluates the table read before the pointer chain. The table is an array of scene graph entries (entry, root holder, scene root), not plain masks. The remaining difference is the same as in the frustum light's camera update: the target loads the three light coordinates and the radius before the visibility branch and subtracts after it (here in z, y, x order), and the draft interleaves them. Reading the coordinates into locals before the branch gets the grouped loads but shortens the function by four bytes because the light pointer then lives in rdx instead of r8 from the top (distance 5).

## Spelling that fixed it

none. Pieces that closed other gaps: a scalar `-` on three elements of a copied 3x3 matrix compiles to the same shuffle and sign-mask sequence as the target when the three negated values are read into locals first (in the order 7, 4, 1) and then written back (1, 4, 7); a sphere constructor that assigns the centre member-wise (not as a block copy) gives three scalar copies; the first scene graph lookup must be its own local while the second is a plain local expression re-read after the first store, which fixed the evaluation order of the right-hand side.

## Fix round (729 -> 769 aligned)

The order in which the three coordinate differences are declared decides which vector registers the three light coordinates get. Declaring them x, y, z gave 737; declaring them y, z, x gave 769, leaving only the order of the z and y subtractions and the light-pointer register (the target uses the fifth scratch register, the draft the third, four bytes of prefix). Declaring z, y, x with the coordinate reads reordered fell to 729. A named copy of the light pointer at the top changed nothing. Wall class: register allocation.

## Pass 2 (fixed, 769 -> 822 and PASS)

Spelling that fixed it: the three coordinate differences are one point subtraction. A unit-local helper takes two points and returns a point built from the three differences; the fade test builds the light centre from the three locals and reads the squared distance from the result's members:

    NiPoint3 delta = SeparationBetween(NiPoint3(lx, ly, lz), a_camera->worldPosition);
    float score = (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z - lightRadius * lightRadius) * a_camera->unk184;

The inline body is the same arithmetic as three named differences, but the compiler schedules the subtractions in z, y, x order with the loads in x, y, z registers (the target's order), and the light pointer moves to the fifth scratch register, so both remaining differences (the z/y order and the four-byte prefix) vanish together. Named differences in any declaration order could only give one of the two. The comparator reported an unresolved symbol until the sphere destructor was bound: the unwind funclet of the sphere jumps to its own destructor (found from the function's unwind map; it is a different address from the culling process destructor the normal path calls). Wall class was register allocation; the lever was a missing small inline helper boundary (a point difference), not a register hint.
