// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the creator template from fo4-private through BSTDerivedCreator.h; community declarations through the included headers; the pinned image listing).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations follow the merged unit skyrim/ai/combat/CombatAreaStandard_80f1f0.h and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x80fcc0 BSTDerivedCreator<CombatAreaStandard_80fcc0, CombatObject>::Create
// CI hash: 0x80fcc0 ?Create@?$BSTDerivedCreator@VCombatAreaStandard_80fcc0@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "BSTDerivedCreator_CombatAreaStandard_CombatObject__80fcc0.h"

// Makes an empty standard area for the creator's callers.
template CombatObject* BSTDerivedCreator<CombatAreaStandard_80fcc0, CombatObject>::Create() const;
