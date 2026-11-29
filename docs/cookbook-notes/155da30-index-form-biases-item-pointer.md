# 0x155da30 BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems

<!-- tags: wall/register-schedule, construct/constructor, construct/loop -->

- Function: 0x155da30 BSTArray<ShadowmapDescriptor, BSTArrayHeapAllocator>::ConstructDefaultItems (also 0x155c6a0)
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 197 of 199 bytes (index form); 205 of 199 (pointer form); 0x155c6a0 163/163 with the unwind info different
- Attempts: 9

## What differed
The target builds each descriptor with every field address taken from a second pointer that sits 0xC0 above the item, which
makes the field stores 8-bit displacements, and keeps the plain item pointer too (stored to the new-expression cleanup slot and
advanced by the element size). The standalone constructor (0x155c6a0) saves one more callee-saved register than it uses and
keeps the zero constant in a third one, as if the same biased pointer had been planned and then dropped.

## Spellings tried that did not help
- The pointer-increment loop (the pool header's form): no bias at all, 205 bytes.
- Value initialisation, a `while` over an end pointer, a `for` over pointers, a reference to the item: 204 to 222 bytes.

## Spelling that fixed it
none. Writing the placement address as `base + start + i` makes the compiler create the biased pointer (197 bytes), but then
it derives the item address from the bias inside the loop and has one induction variable where the target has two. The target
probably keeps both an explicitly advanced item pointer and a derived address of a member.

## Round: where the item pointer comes from

Taking the item address from a base that already includes the start offset (`pItem = (base + start) + i` inside the counted loop) keeps the size at 197 and lifts the aligned score from 94 to 104. The pointer-advancing form from the sibling library gives 205 bytes with no bias pointer at all; a `do`/`while` over a pointer with a remaining counter gives 188 bytes (smaller than the target, one pointer, no bias); iterating by `i` from the start index up to start plus count gives 213. None of the forms produces the target's pair of induction pointers (the item and the item plus a constant), a 64-bit down counter and the extra saved register. Wall class: induction-variable selection.

## Pass 2 (still 197 of 199)

Tried: the index form with a 64-bit index (same bytes as the 32-bit one), the pointer-increment form with a 32-bit counter (205 bytes, no biased pointer, field stores with 32-bit displacements), and a form that re-derives the item pointer from the base each iteration while advancing a separate pointer (243 bytes). The biased field pointer appears only in the index form; the target's second, plain item pointer would need a second per-iteration use of the item address that the draft does not have. Wall class: induction-variable selection.
