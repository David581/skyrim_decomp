# 0x1587bc0 BSShadowFrustumLight::UpdateCamera

<!-- tags: method/diagnostic, wall/register-schedule -->

- Function: 0x1587bc0 BSShadowFrustumLight::UpdateCamera
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 800/805 size, distance 13
- Attempts: 6

## What differed

The camera refresh for a frustum light matches in structure. The target keeps the light pointer in the first argument register and the cull value in the fifth, and loads all four light fields before the visibility branch; the candidate sinks three of the loads into the branch and keeps the cull value in the second argument register.

## Spellings tried that did not help

Hoisting the loads into named locals moved one load before the branch. A point copy of the light centre made the code larger. A separate local for the cull value shrank the code and lost bytes (792/805 on a retry). One permuter run kept the same distance.

## Later round (size now exact, distance 6)

Size reaches 805/805 and the stack slots, the light pointer register and the cull register all agree when the camera update is its own `if (unk46)` block that closes before the accumulator creation (the accumulator block and the three descriptor stores run whether or not the camera was updated), and the light is read through a local pointer at the top. What remains is the scheduling of the four light reads in the fade tail: the target loads the three light coordinates and the radius together before the visibility branch and subtracts the camera position after it; every spelling tried either moves all four loads into the branch or interleaves each load with its subtract (loads and subtracts before the branch: distance 6; named coordinate locals read before and subtracted inside the branch: size drops to 800 and the light pointer register changes, distance 13; a 12-byte point copy of the light centre spills to the stack). A 481-candidate permuter run stayed at distance 6.

## Spelling that fixed it

None.

## Round: store before the light reads

Computing the cull value and storing it before reading the light fields (which is the target's order) makes the compiler push three of the four reads into the visible branch and the size drops to 800. Declaring the cull value before the light pointer changes nothing. The remaining differences are the register that carries the light pointer (the target keeps it in the first argument register and the cull value in the fifth, the draft swaps them) and the position of the cull store relative to the reads. Aligned score stays 718 of 805, size 804. Wall class: register allocation order of two early locals plus scheduling of loads against a store.

## Pass 2 (790 aligned, size exact 805)

Moving the cull store after the light reads (`cull = visible ? 0 : 0xFF;`, then the fade and the four light reads, then `frustumCull = cull;`) lifts the aligned score from 718 to 790 and makes the size exact: with the store between the reads and the visibility branch, the compiler cannot forward the single-use reads into the branch (it does that for every order where nothing that may alias sits between a read and its use), so all four reads stay before the branch like the target. What is left: the target stores the cull value before the reads, and it reuses the third-argument register for the descriptor pointer feeding the visibility call (the draft goes through the accumulator register). A point-difference helper like the one that fixed the parabolic camera update did not change the bytes here; storing the cull first (with or without the local) brings back the sunk reads (size 800). Wall class: register/schedule (store position against loads).
