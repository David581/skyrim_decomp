# 0x157f080 BSShadowDirectionalLight::UpdateCamera

<!-- tags: wall/register-schedule, construct/float, construct/vector, abi/exception -->

- Function: 0x157f080 BSShadowDirectionalLight::UpdateCamera
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 9185/9883 bytes, 3650/9883 aligned
- Attempts: 7

## What differed

A 9883-byte cascade update. The first draft was 7681 bytes; four changes took it to 9185 and the matching bytes from 2487 to 3650. The control flow, call set and constants agree: the sun-direction timer branch, the light camera axes, the eight-corner projection with the convex hull and the cull planes, the per-cascade split loop, the anchor snap, the window fit and the viewport part all line up instruction for instruction in long runs. What is left is register choice, stack frame layout and a few spill forms. The target keeps the camera's up and right components as vector-register spills (a full-register store to a sixteen-byte slot, each scalar in its own slot) where the draft spills a scalar to a four-byte slot; the target's frame is 0x578 bytes against 0x508, and its locals sit at other offsets, so every displacement in a long tail differs and the byte counter drops them. The loop that tracks the window minimum and maximum has a branch-free min and max step followed by a compare-and-branch step on the same variables; the draft only reproduces the first.

## Spellings tried that did not help

- A loop-carried window minimum and maximum declared before the anchor math: size moved closer (9345) but matching bytes fell from 3650 to 3528 because the registers shifted.
- Copying the cull planes with a nested loop in a helper: the loop stays rolled, size drops to 8844, score falls.
- Copying the cull planes through a member `operator=` of the planes class: unrolled and scalar, but the compiler forms `this` as the process plus 0xAC and uses short displacements, so the bytes differ from the target's base-plus-large-displacement form.
- Writing the cross product of the sun axis with the up vector in the natural order: the target builds the opposite product, normalises it, then negates the result (the zero case becomes negative zero). Writing it that way gave the xorps negations (kept).

## Spelling that fixed it

none. Pieces worth reusing:
- `__forceinline` on the helper that builds the four frustum corners at one distance (justified: the engine expands it at its three uses); without it the compiler emits two calls and the function is 1500 bytes short.
- A screen-point array of a small struct with default member initialisers reproduces the six aligned zero stores; a plain `NiPoint3 a[8] = {}` calls `memset`.
- Six explicit plane copies through the process pointer, one float per statement in a static helper (`CopyPlane`), give the target's scalar `movss` pairs at the target's displacements; only the frame offset of the source differs.
- Anchor snap as two branches (cell below one: count = trunc(1/w), cell = 1/count; otherwise cell = trunc(w)) each calling one `floor(dot * inverseCell) * cell` helper, with the shared sum of the three axes after the branches.
- `bool expired = timer > 1.0f; if (expired || mode == 1)` reproduces the `seta`/`test` pair.
- Plain `ceilf`/`floorf` calls expand inline under the fast-float recipe exactly as the target's `cvttss2si` sequence.

## Pass 2

Best score 3673/9883 aligned (from 3650); candidate 9182 against 9883 bytes; frame 0x558 against the target's 0x578.
- Moving the projected-point array declaration from the top of the function to the start of the slice fit, where it is first used, gave +23 and removed 0x20 bytes of frame.
- Moving the corner array declaration up, and declaring the camera up and right vectors as 16-byte aligned types (a small `alignas(16)` struct derived from the point type), changed nothing: the compiler splits the aggregates, so the bytes were identical.
- The candidate already spills the scaled camera components as full vectors (the pass-1 reading of the difference was only partly right): the visible difference is where the spills sit and which values stay in the callee-saved vector registers. The target keeps the three components of the sun direction in vector registers from the first copy on and spills the rest to sixteen-byte slots; the draft keeps the sun direction in a stack triple and reloads it, and holds the two scalar constants it needs in other registers.
- The call-offset comparison shows the target 203 bytes longer before the first projection call and 75 more before the second cascade call; the gaps open in the camera axis setup and the corner build, not in the tail.

Wall class: register/schedule plus frame layout (the sizes of the locals decide every displacement, so any layout difference costs the bytes after it).
