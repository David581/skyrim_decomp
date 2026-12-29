// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations; sibling-build symbol names from the FO4 PDB; the public Fallout 4 sibling only as similar bodies the origin check reports, not opened).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8e8f40 BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>,CombatObject>::Create
// CI hash: 0x8e8f40 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e90f0 BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>,CombatObject>::Create
// CI hash: 0x8e90f0 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestMultiGoal@@VCombatPathDestinationRefs@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e9280 BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>,CombatObject>::Create
// CI hash: 0x8e9280 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationLocations@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e9430 BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>,CombatObject>::Create
// CI hash: 0x8e9430 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestWeightedMultiGoal@@VCombatPathDestinationRefs@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8e9af0 BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>,CombatObject>::Create
// CI hash: 0x8e9af0 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationRef@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8ea070 BSTDerivedCreator<CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>,CombatObject>::Create
// CI hash: 0x8ea070 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestHover@@VCombatPathDestinationNone@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// 0x8ea1f0 BSTDerivedCreator<CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>,CombatObject>::Create
// CI hash: 0x8ea1f0 ?Create@?$BSTDerivedCreator@V?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@VCombatObject@@@@UEBAPEAVCombatObject@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "CombatPathT_8e8f40.h"

// The creators of the combat paths with several goals, with weighted goals, of a flight, of a hover and of a flying attack, one for each kind of destination.
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationRefs>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationRefs>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>, CombatObject>;
template struct BSTDerivedCreator<CombatPathT<CombatPathRequestFlyingAttack, CombatPathDestinationNone>, CombatObject>;
