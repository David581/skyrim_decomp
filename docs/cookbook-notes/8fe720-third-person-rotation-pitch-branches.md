# 0x8fe720 ThirdPersonState::UpdateRotation

<!-- tags: wall/control-flow, wall/inlining -->

- Function: 0x8fe720 ThirdPersonState::UpdateRotation
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 254/254, all local contract checks passed
- Attempts: 3

## What differed

The choice of which character supplies the pitch was reduced to a conditional move when the source selected a character before calling its accessor. The target instead uses a branch and then calls the accessor once. The later yaw adjustment also used a different temporary register.

## Spellings tried that did not help

- Select the character with a ternary and call the accessor once.
- Initialize the character to the player, then conditionally replace it with the camera target before calling the accessor.

## Spelling that fixed it

Place the same pitch accessor call in both arms of the source-level branch, changing only the receiver. The pinned optimizer merges the calls but preserves the branch for the character selection. This also reproduces the later yaw register choice. The complete comparison then passed, including references and unwind.
