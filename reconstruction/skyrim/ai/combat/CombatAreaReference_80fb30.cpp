// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; CrashLogger PDB names and layout seen, none taken as a name of this unit; community declarations; sibling-build symbol names through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x80fb30 BSTDerivedCreator<CombatAreaReference,CombatObject>::Create
// CI hash: 0x80fb30 ?Create@?$BSTDerivedCreator@VCombatAreaReference@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatAreaReference_80fb30.h"

// The creator of the reference to a combat area: Create makes one on the game's heap.
template struct BSTDerivedCreator<CombatAreaReference, CombatObject>;
