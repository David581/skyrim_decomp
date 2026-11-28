# 0x1513290 ShadowSceneNode::AccumulateLight_se99753_ae106401

<!-- tags: wall/register-schedule, method/diagnostic -->

- Function: 0x1513290 ShadowSceneNode::AccumulateLight_se99753_ae106401
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 2264/3374 aligned bytes
- Attempts: 4

## What differed
This is not a clone of the 0x1512540 variant even though the CrashLogger names pair them. Here the helper that either appends to the caller's list or attaches to the light does not exist: every always-render and child site calls the light's attach directly, and the child fallback never appends to the list (the list is only cleared). Copying the first variant's body gave 1099 of 3374 aligned bytes; removing the list branches gave 1823.
The remaining difference is register assignment: the flag, the scene and the room records sit in different callee-saved registers than in the target, so the same instructions differ in operands only.

## Spellings tried that did not help
- Caching the room record in a local (1823): the target reloads it from the process after every call.
- Stepping the room iterator at the loop end (2256 against 2264 with the early step).

## Spelling that fixed it
none. Reading the room record from the process at each use took the score from 1823 to 2256.

## Pass 2

Best score 2653/3374 aligned (from 2264); candidate 3323 against 3374 bytes. Four changes moved it, in this order of effect:
- The portal entry's root room is a counted pointer member (`NiPointer<BSMultiBoundRoom> root;`), so `NiPointer<BSMultiBoundRoom> room = entry->root;` goes through the copy constructor: the root is loaded into a temporary, copied into the room, and the temporary carries the reference-count increment. With a raw pointer member the room and the temporary shared one register and the whole strict-path walk shifted. 2323 -> 2653 (and 1730 -> 1981 for the sibling function in the same unit).
- One function-scope counter declared right after the camera setup (`std::uint32_t i = 0;`), the always-render loops start `for (i = 0; ...)` and the child fallback loop continues `for (; i < ...)`. The compiler then keeps a register holding zero and uses it as the compare operand in several guards (room count, strict flag, array size), which is what the target does. First differing instruction moved from the prologue to the room count test. 2264 -> 2322.
- The room count guard is written `rooms.iSize > 0` (the target branches with the unsigned above test, not a zero test).
- The rotation copy reads `a_light->light` again instead of reusing a local pointer taken before the translation store. +1.

Tried and not kept: `if (graph->rooms.iSize > 0)` around the first room walk with the iterator started at `&rooms[0]` reproduces the loop head of the target (compare then direct load of the first element) but scores 2632 because the earlier shift is still there; declaring the camera before the process; passing the room through a helper cast instead of `room.m_pObject`; a direct-init spelling of the room; changing the shared NiPointer copy constructor to a plain increment (loses everything gained, back to 2323).

Remaining wall (register/schedule, low byte count): the copy constructor of the room should store the member before the increment and reload it afterwards (the target does, the draft keeps it in a register and stores after, about 7 bytes); flag, camera and the memory-context pointer take the other one of the two spare callee-saved registers (a pure swap that runs through the first quarter); a few reloads from home slots differ. The helper that appends or attaches has its own address in the image and is a real call, so it is not an inline candidate.
