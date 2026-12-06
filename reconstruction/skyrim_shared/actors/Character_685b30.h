// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, PlayerCamera: EXE_RTTI
// AIProcess, Actor::currentProcess, AIProcess::cachedValues, CachedValues, CachedValues::cachedEyeLevel, CachedValues::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; currentProcess at 0xf8 and cachedValues at 0x50 in this build
// Actor::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::GetEyeHeight685b30, Character::UpdateCachedEyeLevel6a7bd0, PlayerCamera::GetEyeHeight8f8c70, CachedValues::IsEyeLevelCached, CachedValues::IsEyeLevelStale, kEyeLevelCachedBit, TestFlagBit, player31df300, playerCamera31a5478, kEyeHeightFraction, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;
class PlayerCamera;

// a flag-word bit test by bit index, the word taken by value
inline bool TestFlagBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

class CachedValues
{
public:
    // set once cachedEyeLevel holds a current value
    static constexpr std::uint32_t kEyeLevelCachedBit = 9;

    bool IsEyeLevelCached() const { return TestFlagBit(flags, kEyeLevelCachedBit); }
    bool IsEyeLevelStale() const { return !IsEyeLevelCached(); }

    std::uint8_t unk00[0x14];
    // 0x14
    float        cachedEyeLevel;
    std::uint8_t unk18[0x14];
    // 0x2c
    std::uint32_t flags;
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "cache flags sit at 0x2c");

class AIProcess
{
public:
    std::uint8_t unk00[0x50];
    // 0x50
    CachedValues* cachedValues;
};

class PlayerCamera
{
public:
    float GetEyeHeight8f8c70();
};

extern Character*    player31df300;
extern PlayerCamera* playerCamera31a5478;
// share of the body height where the eyes sit
constexpr float kEyeHeightFraction = 0.57f;

class Actor
{
public:
    float GetHeight() const;

    std::uint8_t unk000[0xF8];
    // 0xf8
    AIProcess* currentProcess;
};

class Character : public Actor
{
public:
    float GetEyeHeight685b30(bool fromEyes);  // compared: 0x685b30
    float UpdateCachedEyeLevel6a7bd0();
};
