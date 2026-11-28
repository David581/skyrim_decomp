# 0x157ed80 BSShadowDirectionalLight::DirShadowLightCulling

<!-- tags: abi/exception, construct/allocation, wall/inlining -->

- Function: 0x157ed80 BSShadowDirectionalLight::DirShadowLightCulling
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: inlining
- Best score: 663/679
- Attempts: 10

## What differed

The function builds a scrap-heap array of culling descriptors (one per cascade), hands each to the job list when there is one, then dispatches a final descriptor. Everything matched except the allocator functor temporary: after the reserve call the target keeps the final reset of the functor's vtable pointer (eleven bytes) where the draft drops it as a dead store, and it loads the culling process pointer before computing the cull mode (the draft computes the mode first). The loop head padding then moves by five bytes.

## Spellings tried that did not help

- The functor as a temporary inside an `&&` condition: bool materialised and a state variable added, larger.
- The functor as a temporary in its own statement, and as a named local in a block: both drop the reset.
- Removing the user-declared destructor of the derived functor, and defining it as an ordinary function of the unit instead of an inline member.
- One permuter run (about 480 candidates): no change.

- Second round, same 663 of 679 bytes: the reserve call wrapped in an inline member of the array type, the functor as a named local, in a block, as a temporary in an `&&` condition and as a temporary argument of the bool statement. The same temporary-argument shape does keep the reset in the light constructor's array append loop, so the missing piece is not the spelling of the functor itself.

## Spelling that fixed it

none. Pieces that did help and are worth reusing: declare the array destructor without a body so the engine's own instance is called, read the cascade count into a local before the array is declared, a separate statement for the reserve result, and an explicit zero of the count after the array is constructed (the target stores it after the base constructor call, and only a statement outside the constructor reproduces the unwind no-op there).

## Round: only the frame slot of the scope object differs

The compare now reports exactly two differing instructions and the size is equal (679). Both are the address of the job scope object: the target keeps it in the caller's home area of the third argument and the draft keeps it in the home area of the fourth. Giving the scope struct a second member makes the compiler move it into the ordinary frame (size 685), so the struct size is not the lever. The likely cause is another address-taken eight-byte local in the original that is optimised away but still reserves the higher slot. A 481-candidate permuter run (the mac host works if a copy of the runners file names it as the attempt host) kept the draft. Wall class: stack slot assignment.

## Pass 2
- Same two instructions differ. The home-slot rule that fixed 0x98a3c0 (a declared argument keeps its home slot out of reach of locals) was tested here: a fourth declared argument moves the scope object into the frame (size 685), so the target does not have more arguments; copying the third argument into a local first changed nothing.
- Observation to carry: the register save sits in the home slot of the first argument in both draft and target; the draft places the scope in the fourth home slot, the target in the third. Only a source form with one more address-taken eight-byte object before the scope (eliminated later) would explain it; none was found.
- Wall class: stack slot assignment.
