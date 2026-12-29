// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x809780 BSTDerivedCreator<CombatAimController,CombatObject>::Create
// CI hash: 0x809780 ?Create@?$BSTDerivedCreator@VCombatAimController@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x809ba0 BSTDerivedCreator<CombatProjectileAimController,CombatObject>::Create
// CI hash: 0x809ba0 ?Create@?$BSTDerivedCreator@VCombatProjectileAimController@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatAimController_809780.h"

// The creators of the aim controller and of the projectile aim controller: each Create makes one on the game's heap.
template struct BSTDerivedCreator<CombatAimController, CombatObject>;
template struct BSTDerivedCreator<CombatProjectileAimController, CombatObject>;
