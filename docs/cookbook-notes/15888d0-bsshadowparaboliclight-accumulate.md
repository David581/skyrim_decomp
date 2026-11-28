# 0x15888d0 BSShadowParabolicLight::Accumulate

<!-- tags: method/diagnostic, wall/register-schedule, construct/destructor -->

- Function: 0x15888d0 BSShadowParabolicLight::Accumulate
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 927/923 size (918/923 on the first draft), 518/923 aligned
- Attempts: 3

## What differed

The draft has the right call set and the right reference-count releases: reset both accumulators, set the pass index and mask, read the scene root of the light's scene graph, pass the second accumulator to the culling process in the dual case, fill a local cull descriptor (camera, accumulator, a conditionally built second pointer with its two destroy-flags, scene root, light data, cull mode, render target) and dispatch it. What differs is the frame and the register plan. The target keeps a zero constant in a callee-saved register for the whole body (it uses it for the flag word, the null arms and the cmov that clears the scene root), spills the third parameter (the base render target) to its home slot and reads it back at the end, and places the descriptor below the flag word. The draft keeps the parameter in a register, makes zeros one at a time and puts the flag word and descriptor in the other order, so every later offset and register differs.

## Spellings tried that did not help

- Testing the root parameter as `if (a_root) {...} else {...}`: the null path becomes the branch target instead of the fall-through; the target falls through into the null path, so the test is `if (!a_root) {...} else {...}` (this moved aligned bytes 487 to 518).
- A named bool for the dispatch mode set in both arms: same code as writing the mode in the null arm only.

## Spelling that fixed it

none (the source shape of the conditional second pointer (`cond ? accumulator : nullptr` into a smart pointer member) and the inline descriptor destructor are right; the zero-constant register plan is open)

## Pass 2 (518 -> 528 aligned)

Writing the pass mask as an if/else that stores in each arm (instead of a local assigned in both arms and stored after the join) matches the target's two stores and puts the zero store through the early zero register (+10 aligned bytes, size 929). A ternary stored straight into the member turns into a conditional move and does not match. The frame is still different because the target keeps the zero constant in a callee-saved register to the end (all the null arms, the conditional move and the flag word use it) and therefore spills the third parameter to its home slot; the draft rematerialises each zero and keeps the parameter in a register. No source form tried (null arms, bool initialisers) makes the compiler share one zero across the whole body. Wall class: register plan (constant kept live across the body).
