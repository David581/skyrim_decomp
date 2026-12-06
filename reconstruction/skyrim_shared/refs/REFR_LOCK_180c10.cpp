// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x180c10 GetLockDifficultyRank
// Adapted bodies: none
#include "REFR_LOCK_180c10.h"

std::int32_t GetLockDifficultyRank(const REFR_LOCK* lock, TESObjectREFR* owner)
{
    const std::int32_t level = lock->GetLevel(owner);
    if (level <= g_lockRankVeryEasy2077388) {
        return 0;
    }
    if (level <= g_lockRankEasy20773a0) {
        return 1;
    }
    if (level <= g_lockRankAverage20773b8) {
        return 2;
    }
    if (level <= g_lockRankHard20773d0) {
        return 3;
    }
    if (level <= g_lockRankVeryHard20773e8) {
        return 4;
    }
    return 5;
}
