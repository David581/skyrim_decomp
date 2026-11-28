# 0x150dbf0 ShadowSceneNode::RemoveLightAssociations

<!-- tags: wall/register-schedule, wall/inlining, construct/loop -->

- Function: 0x150dbf0 ShadowSceneNode::RemoveLightAssociations
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 627/1094 aligned bytes, size 1087/1094 (1092/1094 with the guard form below, 500 aligned)
- Attempts: 8

## What differed
The earlier note stopped at 483 aligned bytes and blamed the inlined spin-lock acquire. With the acquire written in the cookbook shape for the standalone lock (one
exchange, one pause and a second exchange, then a sleep loop that picks its delay inside the loop, then the fence before the owner store) the lock matches in shape.
The bigger step was the unordered erase: the target computes the move count (the smaller of the tail and the count, with the tail read before the release) BEFORE
releasing the erased smart pointer, then re-reads the size after the release. Writing the removal in that order lifted the score from 581 to 627 and makes every other
block agree up to register naming. Remaining differences: the second lock is held through a guard object whose pointer field lives on the stack (the target loads the
lock address once, spills it, reloads it for the release); the inline-constructor guard form gets the size to 1092 but then pins the lock address in a callee-saved
register and moves this and the two small constants (zero and one) to other registers; the explicit lock and unlock form keeps the register of this but addresses the lock
directly. The frame is also 16 bytes smaller than the target, which reserves two more eight-byte temporaries.

## Update
The inline-constructor guard (a scoped class whose constructor takes the lock inline and whose destructor releases without a null test) around the object loop reproduces the target's stack-resident lock pointer and size 1092/1094, but the callee-saved registers rotate (this moves, the constants zero and one land in other registers): alignment distance 55 against 45 for the explicit lock form, so the explicit form was kept. The target frame is 16 bytes larger than either draft, the same gap as in the queue pass.

## Spellings tried that did not help
- Guard class with an inline constructor and destructor around the object loop: size 1092 but 500 aligned bytes (lock pointer pinned in a register).
- A local pointer to the lock with explicit lock and unlock calls: same as the explicit form.
- Making the lock count a volatile long to drop the casts: bigger function, and it disturbs the unlock in the neighbouring units.

## Spelling that fixed it
none.
