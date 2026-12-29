# 0x528a80 TESWaterDisplacement::FollowSurface

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x528a80 TESWaterDisplacement::FollowSurface
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 126/159 (aligned_matching_bytes)
- Attempts: 3

## What differed

The published assignment gave 126/159 with this recipe and bindings. The last copy of the surface height uses an integer transfer instead of a floating-point transfer. That shortens the function by four bytes.

## Spellings tried that did not help

A height getter made no difference. Passing the whole point by value produced the floating-point store but also a stack temporary. A memberwise point copy removed that temporary and restored the original difference. Four comparisons included one change to the point type alone.

## Spelling that fixed it

none
