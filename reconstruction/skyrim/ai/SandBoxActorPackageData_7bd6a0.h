// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged skyrim/ai/BGSProcedureSandboxExecState_47f8d0, which follows the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_6_o2.cpp:161
// Adapted bodies: SetUpNextActivity and IsActivityFinished, from BGSProcedureSandboxExecState in skyrim/ai/BGSProcedureSandboxExecState_47f8d0.h and .cpp (CC0-1.0), by way of momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the owner and the places of the members.
// ActorPackageData, SandBoxActorPackageData: EXE_RTTI STANDIN; that the function belongs to this class is inferred from its place among the merged functions of the class and from the members it uses; declared again because the merged headers of the class give the hours at 60 and 64 as whole numbers or leave the members out
// SetUpNextActivity, IsActivityFinished, activityDay, activityStart, activityDuration, activity, today, hour: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has these names in BGSProcedureSandboxExecState, as the merged BGSProcedureSandboxExecState_47f8d0.h does
// Calendar, GetMidnightsPassed, GetHour, g_calendar21a05d0, Function41da40: from BGSProcedureSandboxExecState_47f8d0.h and unmapped/support/FreeFunction_41da40.h, labelled there
// kHoursPerDay, kActivityCount, kNoActivity, kNoneFound, a_endedToday, endsToday, endDay, end, unk08, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BGSProcedureSandboxExecState_47f8d0.h"

// Partial view: the slots after the destructor are left out.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};

// What an actor running a sandbox package keeps. It chooses its next activity the way the sandbox procedure does.
class SandBoxActorPackageData : public ActorPackageData
{
public:
    ~SandBoxActorPackageData() override;

    void SetUpNextActivity();  // compared: 0x7bd6a0

private:
    static constexpr float        kHoursPerDay = 24.0f;
    static constexpr std::int32_t kActivityCount = 4;
    // The value of activity while none has been chosen.
    static constexpr std::int32_t kNoActivity = -1;
    // What the search starts with; it never gets into activity.
    static constexpr std::int32_t kNoneFound = -2;

    // Whether the current activity is over; there is nothing to wait for while none has been chosen. When one is over, also
    // tells whether its end was today.
    bool IsActivityFinished(bool* a_endedToday) const
    {
        const std::uint32_t today = g_calendar21a05d0->GetMidnightsPassed();
        const float         hour = g_calendar21a05d0->GetHour();
        bool                endsToday = false;
        if (activity != kNoActivity) {
            // An activity that runs past midnight ends on a later day.
            std::uint32_t endDay = activityDay;
            float         end = activityStart + activityDuration;
            while (end >= kHoursPerDay) {
                end -= kHoursPerDay;
                ++endDay;
            }
            if (today == endDay) {
                if (hour < end) {
                    return false;
                }
                endsToday = true;
            } else if (today < endDay) {
                return false;
            }
            if (a_endedToday) {
                *a_endedToday = endsToday;
            }
        }
        return true;
    }

    std::uint8_t  unk08[0x54];       // 08
    std::uint32_t activityDay;       // 5C
    float         activityStart;     // 60
    float         activityDuration;  // 64
    std::int32_t  activity;          // 68
    std::uint8_t  unk6C[0xC];        // 6C
};
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size its deleting destructor passes to the delete");
