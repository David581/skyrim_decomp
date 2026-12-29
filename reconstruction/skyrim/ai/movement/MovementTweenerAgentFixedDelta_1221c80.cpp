// Source exposure: mixed (the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h; CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the constructor follows the merged MovementTweenerAgentFixedDelta_1221f50 unit, which holds the same constructor out of line at 0x1221f50.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1221c80 BSTDerivedCreator<MovementTweenerAgentFixedDelta, MovementAgent>::Create
// CI hash: 0x1221c80 ?Create@?$BSTDerivedCreator@VMovementTweenerAgentFixedDelta@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementTweenerAgentFixedDelta_1221c80.h"

// Makes a tweener agent in its starting state for the creator's callers.
template MovementAgent* BSTDerivedCreator<MovementTweenerAgentFixedDelta, MovementAgent>::Create() const;
