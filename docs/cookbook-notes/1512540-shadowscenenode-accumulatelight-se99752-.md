# 0x1512540 ShadowSceneNode::AccumulateLight_se99752_ae106400

<!-- tags: wall/register-schedule, wall/inlining -->

- Function: 0x1512540 ShadowSceneNode::AccumulateLight_se99752_ae106400
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1730/3404 aligned bytes
- Attempts: 7

## What differed
The draft has the full control flow (new light process and camera, portal rooms with the strict and open paths, shared nodes, always-render objects, the child fallback) and the size is within 73 bytes. What differs is the callee-saved register assignment: the target keeps the process in one register, the room record or zero in the next and the list in the last, and reloads the scene and the flag from their home slots; the candidate swaps two of them, keeps the scene and the flag in registers, and spills the process to a stack slot. Every instruction touching those registers then differs, which is most of the function.
A second effect is block layout: the target iterates the room arrays by stepping the iterator right after loading the element, the candidate steps at the loop end.

## Spellings tried that did not help
- Caching the room record in a local instead of reading it from the process again: smaller, but the register swap stays.
- A helper that appends a counted object to the list: the compiler outlined it when two functions called it, which cost 400 bytes of alignment.
- Merging the second variant into the same unit changed nothing once that variant stopped using list appends.

## Spelling that fixed it
none. What did gain: reading the room record from the process at every use (the target reloads it after each call), stepping the iterator right after the element load, and hoisting the object count before the always-render loop.
