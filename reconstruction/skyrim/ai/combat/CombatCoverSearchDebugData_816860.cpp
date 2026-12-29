// Source exposure: mixed (CrashLogger PDB names and layout seen, none taken as a name of this unit; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations; sibling-build symbol names through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x816860 BSTDerivedCreator<CombatCoverSearchDebugData,CombatObject>::Create
// CI hash: 0x816860 ?Create@?$BSTDerivedCreator@VCombatCoverSearchDebugData@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e67f0 BSTDerivedCreator<CombatPathingDebugData,CombatObject>::Create
// CI hash: 0x8e67f0 ?Create@?$BSTDerivedCreator@VCombatPathingDebugData@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatCoverSearchDebugData_816860.h"

// The creators of the debug data of a cover search and of combat pathing: each Create makes one object on the game's heap.
template struct BSTDerivedCreator<CombatCoverSearchDebugData, CombatObject>;
template struct BSTDerivedCreator<CombatPathingDebugData, CombatObject>;
