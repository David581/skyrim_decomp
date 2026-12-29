// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/ai/combat/CombatPathT.h, labelled there).
// Code origin: explicit instantiation of the request template in reconstruction/skyrim/ai/combat/CombatPathT.h.
// SPDX-License-Identifier: CC0-1.0
// 0x8ddb60 CombatPathRequest<CombatPathingRequestAdapter>::LoadGame
// CI hash: 0x8ddb60 ?LoadGame@?$CombatPathRequest@VCombatPathingRequestAdapter@@@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8f0bb0 CombatPathRequest<CombatPathingRequestMultiGoal>::LoadGame
// CI hash: 0x8f0bb0 ?LoadGame@?$CombatPathRequest@VCombatPathingRequestMultiGoal@@@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x8f0c90 CombatPathRequest<CombatPathingRequest>::LoadGame
// CI hash: 0x8f0c90 ?LoadGame@?$CombatPathRequest@VCombatPathingRequest@@@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none; the compared body is the member of the template in CombatPathT.h.
// a_buffer: GUESS(low)
#include "CombatPathRequest_8ddb60.h"

// Reads the request from a save game and takes it over.
template void CombatPathRequest<CombatPathingRequestAdapter>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Reads the request from a save game and takes it over.
template void CombatPathRequest<CombatPathingRequestMultiGoal>::LoadGame(BGSLoadGameBuffer* a_buffer);

// Reads the request from a save game and takes it over.
template void CombatPathRequest<CombatPathingRequest>::LoadGame(BGSLoadGameBuffer* a_buffer);
