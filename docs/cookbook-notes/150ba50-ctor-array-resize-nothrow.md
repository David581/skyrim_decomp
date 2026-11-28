# 0x150ba50 ShadowSceneNode::ctor

<!-- tags: construct/constructor, abi/exception, wall/flag-fold -->

- Function: 0x150ba50 ShadowSceneNode::ctor
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 1332/1436 aligned bytes, size 1416/1436
- Attempts: 8

## What differed
The structure agrees end to end after four moves. (1) The capacity-taking array constructors must be declared `noexcept`; without it the compiler stores an unwind slot before
each one and the function grows. (2) The point members need a zeroing default constructor so the value-initialised members merge into eight-byte zero stores. (3) The
shadow caster array is not resized with the generic `SetSize`; the target grows the buffer only when the wanted count is non-zero, differs from the current size and is
above the allocation (allocate when the allocation is empty, reallocate otherwise), then stores the size and clears every item through the array index (a plain assignment
of a null pointer per item, no placement-new null test): 1260 to 1332 aligned bytes. (4) The focus object limits go through one local pointer (the two zero floats merge into
one eight-byte store), the three centre points through the member each time, with the shared constant loaded once. What remains: the two flag-word bit sets around the fade
float store (the target keeps one loaded copy and uses two single-bit sets; every spelling merges them into one OR on memory) and a register permutation (the target keeps
the address of the first array in r12 and zero in r13; the draft swaps them).

## Update
Writing the two far focus limits through one local pointer (two loads of the member for the near pair and the far pair, one each) took the size from 1432 to 1425 against 1436; with that the only difference left is the flag word: the target keeps one loaded copy, sets two single bits and stores once around the fade float store, the draft merges the two sets into one memory OR (11 bytes). A local copy with a combined expression (`raised = flags | a; fade = 1; flags = raised | b`) merged as well.

## Spellings tried that did not help
- Placement new for the cleared items: adds a null test per item.
- Reading the focus constant three times: three loads instead of one hoisted load.
- Two focus limit stores through the smart pointer member: no merge into one wide store.

## Spelling that fixed it
none.
