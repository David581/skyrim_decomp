// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:671
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage: EXE_RTTI
// PackageSchedule::dayOfWeek: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Calendar, PackageSchedule: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_calendar21a05d0, Day, Day::kDaySunday, Day::kDayMonday, Day::kDayTuesday, Day::kDayWednesday, Day::kDayThursday, Day::kDayFriday, Day::kDaySaturday, PackageSchedule::unk00, TESPackage::unk00: GUESS(low)
// TESPackage::IsItDayOfTheWeek, a_testPreviousDay, ScheduleDay, ScheduleDay::kSunday, ScheduleDay::kMonday, ScheduleDay::kTuesday, ScheduleDay::kWednesday, ScheduleDay::kThursday, ScheduleDay::kFriday, ScheduleDay::kSaturday, ScheduleDay::kWeekdays, ScheduleDay::kWeekends, ScheduleDay::kMondayWednesdayFriday, ScheduleDay::kTuesdayThursday: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// Calendar::GetDayOfTheWeek, TESPackage::schedule: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

enum Day : std::uint32_t
{
    kDaySunday,
    kDayMonday,
    kDayTuesday,
    kDayWednesday,
    kDayThursday,
    kDayFriday,
    kDaySaturday
};

class Calendar
{
public:
    std::uint32_t GetDayOfTheWeek() const;  // callee at 0x6460b0, declared only
};

extern Calendar* g_calendar21a05d0;

// The days a schedule can name.
enum class ScheduleDay : std::int8_t
{
    kSunday,
    kMonday,
    kTuesday,
    kWednesday,
    kThursday,
    kFriday,
    kSaturday,
    kWeekdays,
    kWeekends,
    kMondayWednesdayFriday,
    kTuesdayThursday
};

struct PackageSchedule
{
    std::uint8_t unk00;      // 0
    ScheduleDay  dayOfWeek;  // 1
};

class TESPackage
{
public:
    bool IsItDayOfTheWeek(bool a_testPreviousDay) const;  // compared: 0x49d360

    std::uint8_t    unk00[0x50];  // 00
    PackageSchedule schedule;     // 50
};
static_assert(offsetof(TESPackage, schedule) == 0x50, "TESPackage::schedule offset");
