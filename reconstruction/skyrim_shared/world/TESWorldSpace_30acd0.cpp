// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:380
// 0x30acd0 TESWorldSpace::TESWorldSpace
// CI hash: 0x30acd0 ??0TESWorldSpace@@QEAA@XZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESWorldSpace_30acd0.h"

// Builds an empty world with an unbounded area, then gives its data their first values.
TESWorldSpace::TESWorldSpace()
{
    formType = kWorldSpace;
    terrainManager = nullptr;
    overlappedMultiboundMap = nullptr;
    skyCell = nullptr;
    persistentCell = nullptr;
    minimumCoords.y = kMaxCoord;
    minimumCoords.x = kMaxCoord;
    maximumCoords.y = -kMaxCoord;
    maximumCoords.x = -kMaxCoord;
    maxHeightData = nullptr;
    InitializeData();
}
