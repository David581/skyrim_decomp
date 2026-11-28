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

## Pass 2

No change (85/85 bytes, registers differ). Three more shapes: the parameters used as the loop variables (a different instruction order from the first instruction, worse), a `continue`-style body with the index bumped after the load (eight bytes too long), and direct member indexing on every use (same registers as the earlier forms).
Reading of the wall: the loop counter and the byte offset take the incoming argument registers of the start and count in the target (the counter widened in place), while the draft copies them to scratch registers; the light stays in its own register in the target because the loaded entry takes the register the node leaves. That is an allocation-order effect of the counter widening, not of the statement shape.
Wall class: register/schedule.
