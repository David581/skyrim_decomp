// Source exposure: mixed (CrashLogger PDB names and layout seen, none taken as a name of this unit; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e4690 BSTDerivedCreator<CombatPathingRequestStandard,BSPathingRequest>::Create
// CI hash: 0x8e4690 ?Create@?$BSTDerivedCreator@VCombatPathingRequestStandard@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathingRequestStandard_8e4690.h"

// The creator of the standard combat path request: Create makes one on the game's heap.
template struct BSTDerivedCreator<CombatPathingRequestStandard, BSPathingRequest>;
