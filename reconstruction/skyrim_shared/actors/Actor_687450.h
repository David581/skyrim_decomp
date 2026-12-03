// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCamera: EXE_RTTI
// PlayerCamera::GetZ_14084B090: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, CachedValues, cachedValues, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, flags, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function687450, CalculateEyeLevel, kEyeLevelValidBit, IsFlagBitClear, g_cameraEyeActor, g_thePlayerCamera, unk000, unk018: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValues
{
    // Index of the flag bit that marks the cached eye level as valid.
    static constexpr std::uint32_t kEyeLevelValidBit = 9;

    float         cachedRadius;         // 00
    float         cachedWidth;          // 04
    float         cachedLength;         // 08
    float         cachedForwardLength;  // 0C
    float         cachedDPS;            // 10
    float         cachedEyeLevel;       // 14
    std::uint8_t  unk018[0x14];
    std::uint32_t flags;                // 2C
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

class AIProcess
{
public:
    std::uint8_t  unk000[0x50];
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

class PlayerCamera
{
public:
    float GetZ_14084B090();
};

class Actor
{
public:
    // One actor takes its eye level from the camera; others use the cached value when valid.
    float Function687450();
    float CalculateEyeLevel();

    std::uint8_t unk000[0xF8];
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// An actor whose eye level is taken from the camera instead of its process cache.
extern Actor*        g_cameraEyeActor;
extern PlayerCamera* g_thePlayerCamera;
