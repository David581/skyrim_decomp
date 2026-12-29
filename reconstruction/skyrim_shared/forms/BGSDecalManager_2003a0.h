// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; run-time type information and symbol names through the included headers; names of the 2013 symbol map in included headers).
// Code origin: original reconstruction from the pinned image listing; the array and lock steps come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_maxDecalsPerFrame2079210, kDecalMemoryContext, SimpleDecalState and its values, kQueryPending, context, guard, left, decal, position: GUESS(low)
// BGSDecalManager, BSTempEffectSimpleDecal: from skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4ab410.h; the lock and its guard: from BGSDecalManager_1ffdf0.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../tempeffects/BSTempEffectGeometryDecal_4ab410.h"
#include "BGSDecalManager_1ffdf0.h"

// The memory context decals are made under.
constexpr std::uint32_t kDecalMemoryContext = 0x23;

// How far a waiting decal has come. The values 1 to 3 are left alone here.
enum SimpleDecalState : std::uint32_t
{
    kNew = 0,
    kQueryQueued = 3,
    kQueryIssued = 4,
    kInitialize = 5,
    kFinalize = 6,
    kDone = 7
};

// What Function4b3b70 answers while the query has no result yet.
constexpr std::int32_t kQueryPending = 2;

extern std::int32_t g_maxDecalsPerFrame2079210;  // data at 0x2079210; the value of the display setting for decals per frame
