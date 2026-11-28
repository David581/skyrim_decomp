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
