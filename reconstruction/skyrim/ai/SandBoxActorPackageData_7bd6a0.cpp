// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged skyrim/ai/BGSProcedureSandboxExecState_47f8d0, which follows the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparisons of the hours have no unordered-result check, which only the fast floating-point recipe gives.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_6_o2.cpp:161
// Adapted bodies: SetUpNextActivity and IsActivityFinished, from BGSProcedureSandboxExecState in skyrim/ai/BGSProcedureSandboxExecState_47f8d0.h and .cpp (CC0-1.0), by way of momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the owner and the places of the members.
// 0x7bd6a0 SandBoxActorPackageData::SetUpNextActivity
// CI hash: 0x7bd6a0 ?SetUpNextActivity@SandBoxActorPackageData@@QEAAXXZ
// endedToday, today, hour, start, duration, bestDelay, bestStart, bestDuration, bestDay, bestActivity, found, candidate, passed, delay, startsNow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "SandBoxActorPackageData_7bd6a0.h"

#include <cfloat>

// Once the current activity is over, chooses the one that begins next and notes its day, its hour and how long it lasts.
// Each kind gets a start and a length at random; the kind that has just ended today is left out while it still could go on.
void SandBoxActorPackageData::SetUpNextActivity()
{
    bool endedToday = false;
    if (!IsActivityFinished(&endedToday)) {
        return;
    }

    const std::uint32_t today = g_calendar21a05d0->GetMidnightsPassed();
    const float         hour = g_calendar21a05d0->GetHour();
    float               bestDelay = FLT_MAX;
    float               start = FLT_MAX;
    float               bestStart = FLT_MAX;
    float               duration = FLT_MAX;
    float               bestDuration = FLT_MAX;
    std::uint32_t       bestDay = 0;
    std::int32_t        bestActivity = kNoneFound;
    bool                found = false;

    for (std::int32_t candidate = 0; candidate < kActivityCount; ++candidate) {
        // guess: draws the start hour and the length of the activity from the settings of its kind.
        Function41da40(candidate, &start, &duration);
        const bool passed = hour >= start + duration;
        if (endedToday && !passed && candidate == activity) {
            continue;
        }

        // One that is over for today begins again tomorrow; one that has begun already is taken at once.
        const float delay = (passed ? start + kHoursPerDay : start) - hour;
        const bool  startsNow = delay <= 0.0f;
        if (startsNow || delay < bestDelay) {
            bestDelay = delay;
            bestActivity = candidate;
            bestStart = start;
            bestDay = passed ? today + 1 : today;
            bestDuration = duration;
            found = true;
            if (startsNow) {
                break;
            }
        }
    }

    if (found) {
        activityStart = bestStart;
        activityDuration = bestDuration;
        activity = bestActivity;
        activityDay = bestDay;
    }
}
