// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout is the one of the merged unit reconstruction/unmapped/support/CachedValues_738870.h.
// SPDX-License-Identifier: CC0-1.0
// CachedValues, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, cachedWalkSpeed, cachedRunSpeed, cachedJogSpeed, cachedFastWalkSpeed, booleanValues, flags, actorValueCache, maxActorValueCache: CRASHLOGGER_PDB(59818@2026.10.24)
// CachedValues::Save, a_buffer: GUESS(low)
// GetActorValueForCacheIndex_443200, GetActorValueForMaxCacheIndex_443290, a_cacheIndex: GUESS(low); each looks up the actor value that owns a cache index
// BGSSaveGameBuffer, SaveRecord: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there; a cached value array is saved as a SaveRecord
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

// The actor value whose current or maximum value is kept at the given cache index.
std::uint32_t GetActorValueForCacheIndex_443200(std::uint32_t a_cacheIndex);
std::uint32_t GetActorValueForMaxCacheIndex_443290(std::uint32_t a_cacheIndex);

class CachedValues
{
public:
    void Save(BGSSaveGameBuffer* a_buffer);  // compared: 0x738910

    float         cachedRadius;         // 00
    float         cachedWidth;          // 04
    float         cachedLength;         // 08
    float         cachedForwardLength;  // 0C
    float         cachedDPS;            // 10
    float         cachedEyeLevel;       // 14
    float         cachedWalkSpeed;      // 18
    float         cachedRunSpeed;       // 1C
    float         cachedJogSpeed;       // 20
    float         cachedFastWalkSpeed;  // 24
    std::uint32_t booleanValues;        // 28
    std::uint32_t flags;                // 2C
    SaveRecord    actorValueCache;      // 30
    SaveRecord    maxActorValueCache;   // 48
};
static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");
static_assert(offsetof(CachedValues, booleanValues) == 0x28, "CachedValues::booleanValues offset");
static_assert(offsetof(CachedValues, actorValueCache) == 0x30, "CachedValues::actorValueCache offset");
static_assert(offsetof(CachedValues, maxActorValueCache) == 0x48, "CachedValues::maxActorValueCache offset");
