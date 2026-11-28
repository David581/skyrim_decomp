# 0x150d410 ShadowSceneNode::ProcessQueuedLights

<!-- tags: abi/exception, wall/inlining, construct/loop -->

- Function: 0x150d410 ShadowSceneNode::ProcessQueuedLights
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: inlining
- Best score: 1867/2007 aligned bytes, size 2007/2007 (alignment distance 10)
- Attempts: 13

## What differed
The structure was right on the first compile (1614 aligned bytes): the queued-add walk with the memory-context scope, the two queue walks, the two object lists with the node/geometry split, the six array clears and the prune loop with `erase`. What moved the score: comparing the existing light's node with the new one in the target's operand order, the negated `!(fade >= limit)` test (a float constant held in a callee-saved register across the loops, which adds the frame's vector-register save), and defining the neighbouring `UnlinkLight` body in the unit so the compiler knows the smart-pointer copy survives the call. Still open: the literal value of the fade limit (1.0f is a guess that binds as a different literal), the frame size, and the smart-pointer copy around `UnlinkLight` still being re-read from the stack.

## Update: the base-address hoist and what is left
The size gap closed (1987 to 2007) by writing the prune walk over the active light array with direct field reads: begin and end are spelled as a local pointer pair (`size ? buffer : null`, end as `size ? buffer + size : null` written as an if/else with a local count), the removal index is the pointer difference to the buffer field and the reseat after the removal is an if/else on the size. With the inline begin/end member functions the compiler computed the address of the whole array once before the walk and kept it in a callee-saved register for every size and buffer read; with plain field reads it forms that address only at the removal call, as the target does. The same effect explains the register picture in ResetScene. What is left: the frame is 16 bytes smaller than the target (an unreferenced 16-byte object sits in front of the allocator functor temporary; a second add site, a named functor, a smart-pointer temporary for the add and a position temporary did not reproduce it) and the end pointer of the walk is formed with the size and buffer registers swapped (three instructions).

## Spellings tried that did not help
- A named extern float for the limit: loaded inside the loop instead of hoisted.
- The queued add taking a smart-pointer temporary: 80 bytes larger (the temporary's release is emitted).
- The member `EraseOrdered` for the removal: same bytes as the hand-written form, hoist unchanged.
- A named allocator functor in the array add instead of a temporary: identical bytes.
- Two add sites (one per array): 1803 bytes, far worse.

## Spelling that fixed it
none.

## Pass 2
- The end of the active-light prune walk is the inline `end()` member again, while the begin stays a direct field read with an if on the size. The target forms the end pointer with the buffer in the first register and the size in the second, exactly as its first loop does, and a hand-written end with a local count swapped the two. Result: 1867 to 1903 aligned bytes, size 2004 of 2007. Reading begin through `begin()` too brings the whole-array address hoist back (1825).
- With that, the only differences left are the frame (16 bytes short, so every home-slot displacement and the saved-register offset follow) and the order of one move against the compare at the start of the prune walk.
- Tried without effect on the frame: the position as a named local; the removal as the member that returns the next iterator (the hoist returns, size 1997); dropping the user destructor and the copy constructor of the iterator class (no change here; this made 0x150dbf0 reach the target size).
- Wall class: frame layout; two eight-byte objects reserved in the frame and never referenced, as in 0x150dbf0 (same gap, same two loops over the removal queue).
