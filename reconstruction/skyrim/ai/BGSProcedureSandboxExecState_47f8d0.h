// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_6_o2.cpp:161
// Adapted bodies: BGSProcedureSandboxExecState::IsActivityFinished, from this project's reconstruction of 0x47f760 (unmapped/support/FreeFunction_47f760.cpp)
// BGSProcedureSandboxExecState, SetUpNextActivity, IsActivityFinished, activityDay, activityStart, activityDuration, activity, GetMidnightsPassed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// today, hour: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in SetUpNextActivity there
// Calendar, GetHour: CRASHLOGGER_PDB(59818@2026.10.24)
// Function41da40: from unmapped/support/FreeFunction_41da40.h, labelled there
// g_calendar21a05d0, kHoursPerDay, kActivityCount, kNoActivity, kNoneFound, a_endedToday, endsToday, endDay, end, unk00, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_41da40.h"

// The date and the hour of the game world. Partial view: the merged skyrim_shared/world/Calendar.h has the members and
// skyrim_shared/world/Calendar_785fe0.h has GetHour, but neither has GetMidnightsPassed.
class Calendar
{
public:
    std::uint32_t GetMidnightsPassed() const;  // callee at 0x6460a0; the merged skyrim_shared/quest/Owner6460a0.h has this body as Owner6460a0::GetValue38
    float         GetHour() const;             // callee at 0x645fe0; the merged skyrim_shared/world/Unlock645fe0.h has this body as Unlock645fe0::Function645fe0
};

extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

// What an actor does while it runs the sandbox procedure of a package. Partial view: the merged
// skyrim/ai/BGSProcedureSandboxExecState.h has the whole object, but does not name the members of the current activity.
class BGSProcedureSandboxExecState
{
public:
    void SetUpNextActivity();  // compared: 0x47f8d0

private:
    static constexpr float        kHoursPerDay = 24.0f;
    static constexpr std::int32_t kActivityCount = 4;
    // The value of activity while none has been chosen.
    static constexpr std::int32_t kNoActivity = -1;
    // What the search starts with; it never gets into activity.
    static constexpr std::int32_t kNoneFound = -2;

    // Whether the current activity is over; there is nothing to wait for while none has been chosen. When one is over, also
    // tells whether its end was today. The image has this body on its own too, at 0x47f760, which the merged
    // unmapped/support/FreeFunction_47f760.h declares as Function47f760.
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

    std::uint8_t  unk00[0x8C];       // 00
    std::uint32_t activityDay;       // 8C
    float         activityStart;     // 90
    float         activityDuration;  // 94
    std::uint8_t  unk98[0x8];        // 98
    std::int32_t  activity;          // A0
};
