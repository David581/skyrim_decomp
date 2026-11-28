# 0x150fe80 ShadowSceneNode_SetShadowCasterLightArrayEntry (and 0x150e500 walks)

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x150fe80 ShadowSceneNode_SetShadowCasterLightArrayEntry (also 0x150e500 ShadowSceneNode::UpdateLightHavokCaster)
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 85/85 and 203/203 bytes, instructions equal, registers differ
- Attempts: 4 for 0x150fe80, 2 for 0x150e500 (on top of the earlier notes)

## What differed
0x150fe80 written as a free function over the scene node (the CrashLogger spelling) reproduces the earlier method result: the draft moves both the node and the
light to scratch registers and loads the entry into the light's argument register, while the target moves only the node and keeps the light. 0x150e500
keeps the same swap of `this` and the shared zero counter in the two callee-saved registers.

## Spellings tried that did not help
- 0x150fe80: free function with the combined null and compare test; nested tests; a reference to the caster array; an explicit end bound local.
- 0x150e500: the two walks moved into two separate static helpers that the method calls (both inlined): identical bytes to the single body.

## Spelling that fixed it
none.
