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
