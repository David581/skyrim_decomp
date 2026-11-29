# 0x15100b0 ShadowSceneNode::PropagateRoomVisibility

<!-- tags: method/diagnostic, wall/inlining -->

- Function: 0x15100b0 ShadowSceneNode::PropagateRoomVisibility
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: inlining
- Best score: 930/2180 aligned, size 2216/2180
- Attempts: 1

## What differed

Two kinds of difference. Register assignment: the target compares the stack copy of the last flag parameter against a zero register at every use, the draft loads it once into a callee-saved register, so the room, process and constant registers rotate through the whole body. Structure: in the middle of the room walk the target calls a lookup on the process and the scene after the room test, then walks the portal list with a compound-frustum test through a conditional move on a room count of at most 25; the draft has no such lookup and takes the portal list directly, so about 70 instructions on each side have no partner and every later branch polarity flips. The structural part needs the callee roles of three small helper calls re-read before more register work is worth trying.

## Spellings tried that did not help

- None yet beyond the first draft; this pass only classified the residue.

## Spelling that fixed it

none

## Pass 2

Score unchanged at 930/2180 aligned; candidate 2216 against 2180 bytes. Re-reading the call lists corrects the first diagnosis: both sides have 63 calls, so the call set is not what differs and no lookup call is missing. The residue is register allocation:
- The target keeps the room parameter in the register the draft gives to the open frustum pointer and the other way round, and the process and plane parameters swap the same way. Declaring the open frustum pointer before the camera (so it is created earlier) was ten bytes worse.
- The target never caches the last flag parameter: every test reads its home slot, and in the null-room branch it compares that byte against the room register (known to be zero there) instead of an immediate. The draft loads the flag into a callee-saved register once. That register then drives the shift of everything after the first branch.
- The instruction counts differ by three only (555 against 552); the size difference comes from the longer encodings of the rotated registers.

Wall class: register/schedule (allocation priority of a parameter against a derived pointer); no source form that lowers the use weight of the flag parameter was found.
