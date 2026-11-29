# 0x157e490 BSShadowDirectionalLight::BSShadowDirectionalLight

<!-- tags: wall/register-schedule, construct/constructor -->

- Function: 0x157e490 BSShadowDirectionalLight::BSShadowDirectionalLight
- Label: CRASHLOGGER_PDB(59818@2026.10.24); GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: size 1114/1114, registers differ
- Attempts: 13

## What differed

The size matches and every instruction is present, but the callee-saved registers are handed out in another order: the target keeps the zero in the second saved register, the array address in the fourth and the thread-local pointer in the fifth, the draft starts the zero in the fifth. The clamp of the sun angle needed explicit scalar min and max (a branchy ternary or std::min and std::max both left branches, and /fp:fast did not change that); only the intrinsic chain, with the multiply in the same chain, gave the same instructions.

## Spellings tried that did not help

- Ternary clamp, std::min and std::max, and the fast-float recipe: all kept compare-and-branch pairs.
- Intrinsic min and max with the multiply outside the chain: a register move differed.
- The permuter ran 481 candidates and kept the draft as its best.

- Retry: scalar ternaries on locals (size 1127, branches again); float helper functions around the intrinsics with a literal zero (a second zero constant and two extra moves); the intrinsic min and max chain with the multiply done on plain floats afterwards (puts the result straight into the call argument register, size equal, but the zero is a second clear instead of the one shared with the cache test). The chain fully inside the vector type shares the zero but needs one extra register move into the argument register. None of the five spellings changed the order in which the callee-saved registers are handed out.

- Second round: declaring the array's allocator and base constructors out of line makes both array members call the engine's shared constructors and brings the size to 1114 of 1114 (the earlier size gap was only these two calls). The clamp as an intrinsic chain with a shared zero vector, with the multiply on plain floats, and with the multiply inside the chain: same callee-saved order each time. One 150 s permuter run (177 candidates) kept the draft as its best. A single loop index shared by both loops changed nothing.

## Spelling that fixed it

none

## Round with the comparator's exception-table failure

The failure named by the comparator (the exception-table entry for the first state change) is a consequence, not a separate problem: the code itself still differs from the target in register assignment and in one place of the clamp, so the size equality (1114 of 1114) says nothing about the bytes. The aligned score is 786 of 1114.

What the register order says: the target hands the callee-saved registers out in the order zero constant, loop index, array address, thread-local pointer, minus-one constant, context offset. The draft gets loop index, minus-one, thread-local pointer, zero, context offset, array address. The zero constant has a long live range in the draft because the last statements of the constructor (six split-distance zeros) reuse it. In the target the zero register is reused as the result of the camera allocation, and the last zero stores clear a fresh register, so the zero constant dies at the camera allocation.

Tried this round: a counted loop for the six final float zero stores (size grows to 1121, aligned score unchanged). Not tried: anything that changes the number of uses of the zero in the member initialisers, because it changes the stores the target has. Wall class: register-allocation priority (live range of a shared constant).

## Pass 2
- The six final zero float stores written as one `memset` over the two adjacent split-distance arrays (24 bytes) take the aligned score from 796 to 1001 of 1114: the target clears a fresh register for these stores, while the six single float stores were merged with the earlier zero register, which kept the zero live to the end and displaced every later callee-saved register. Earlier rounds only varied the clamp.
- The cache test through the vector compare against the same zero vector as the clamp (`!_mm_comige_ss(cache, zero)`, which keeps the not-a-number path of the plain `<`) shares one zero register for the test and the max, as the target does (786 to 796).
- What is left: the zero lives in xmm3 instead of xmm1, and the callee-saved registers of the array address and of the context offset are swapped (r12 and r15); that swap alone costs three bytes (size 1111 of 1114) through the base-register encodings. A float zero for the test with the vector zero only for the max moved the zero to xmm1 but needs a second clear for the max (1011 aligned, size 1116). A named copy of the cosine vector changed nothing.
- Wall class: register allocation priority (two callee-saved registers).
