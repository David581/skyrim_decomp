// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// REFR_LOCK, GetLockDifficultyRank, baseLevel, key, flags, TESKey: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, PlayerCharacter: EXE_RTTI
// TESObjectREFR::GetCalcLevel, PlayerCharacter::GetLevel, GetLevel, kLeveled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owner, adjust, level, ownerLevel, kMaxLevel, rest, unk01, unk02, unk04: GUESS(low)
// g_lockLevelRequiresKey2077400, g_lockLevelMult20772e0, g_lockRankVeryEasy2077388, g_lockRankEasy20773a0, g_lockRankAverage20773b8, g_lockRankHard20773d0, g_lockRankVeryHard20773e8, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint16_t GetCalcLevel(bool adjust);
};

class PlayerCharacter
{
public:
    std::uint16_t GetLevel();
};

class TESKey;

// Lock level that marks a lock as needing its key; such locks are never scaled.
extern std::uint8_t g_lockLevelRequiresKey2077400;
// Lock levels gained per owner level on a leveled lock.
extern float g_lockLevelMult20772e0;
// Highest lock level of each difficulty rank, from very easy up to very hard.
extern std::int32_t g_lockRankVeryEasy2077388;
extern std::int32_t g_lockRankEasy20773a0;
extern std::int32_t g_lockRankAverage20773b8;
extern std::int32_t g_lockRankHard20773d0;
extern std::int32_t g_lockRankVeryHard20773e8;
extern PlayerCharacter* g_player3230778;

struct REFR_LOCK
{
    static constexpr std::uint8_t kLeveled = 0x04;
    static constexpr std::int32_t kMaxLevel = 99;

    // Effective lock level, scaled by the owner's level (or the player's) when the lock is leveled.
    std::int32_t GetLevel(TESObjectREFR* owner) const
    {
        std::int32_t level = baseLevel;
        if (baseLevel != g_lockLevelRequiresKey2077400 && (flags & kLeveled) != 0) {
            const std::int32_t ownerLevel = owner ? owner->GetCalcLevel(false) : g_player3230778->GetLevel();
            level += ownerLevel * static_cast<std::int32_t>(g_lockLevelMult20772e0);
            if (level > kMaxLevel) {
                level = kMaxLevel;
            }
        }
        return level;
    }

    // 00
    std::uint8_t baseLevel;
    std::uint8_t unk01;
    std::uint16_t unk02;
    std::uint32_t unk04;
    // 08
    TESKey* key;
    // 10
    std::uint8_t flags;
    std::uint8_t rest[0xF];
};
static_assert(0x20 == sizeof(REFR_LOCK), "lock size");

// Difficulty rank of a lock, 0 (very easy) up to 5 (above every rank limit). The CrashLogger name carries an
// address suffix that is dropped here.
std::int32_t GetLockDifficultyRank(const REFR_LOCK* lock, TESObjectREFR* owner);
