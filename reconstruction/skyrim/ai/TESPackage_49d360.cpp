// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49d360 TESPackage::IsItDayOfTheWeek
// CI hash: 0x49d360 ?IsItDayOfTheWeek@TESPackage@@QEBA_N_N@Z
// Adapted bodies: TESPackage::IsItDayOfTheWeek, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp (CC0-1.0)
#include "TESPackage_49d360.h"

// Tells whether today, or on request yesterday, is one of the days the package is scheduled for.
bool TESPackage::IsItDayOfTheWeek(bool a_testPreviousDay) const
{
    char day = static_cast<char>(g_calendar21a05d0->GetDayOfTheWeek());
    if (a_testPreviousDay) {
        --day;
        if (day < 0) {
            day = kDaySaturday;
        }
    }

    bool result = false;
    switch (schedule.dayOfWeek) {
    case ScheduleDay::kSunday:
        if (day == kDaySunday) {
            result = true;
        }
        break;
    case ScheduleDay::kMonday:
        if (day == kDayMonday) {
            result = true;
        }
        break;
    case ScheduleDay::kTuesday:
        if (day == kDayTuesday) {
            result = true;
        }
        break;
    case ScheduleDay::kWednesday:
        if (day == kDayWednesday) {
            result = true;
        }
        break;
    case ScheduleDay::kThursday:
        if (day == kDayThursday) {
            result = true;
        }
        break;
    case ScheduleDay::kFriday:
        if (day == kDayFriday) {
            result = true;
        }
        break;
    case ScheduleDay::kSaturday:
        if (day == kDaySaturday) {
            result = true;
        }
        break;
    case ScheduleDay::kWeekdays:
        result = true;
        if (day == kDaySunday || day == kDaySaturday) {
            result = false;
        }
        break;
    case ScheduleDay::kWeekends:
        if (day == kDaySunday || day == kDaySaturday) {
            result = true;
        }
        break;
    case ScheduleDay::kMondayWednesdayFriday:
        if (day == kDayMonday || day == kDayWednesday || day == kDayFriday) {
            result = true;
        }
        break;
    case ScheduleDay::kTuesdayThursday:
        if (day == kDayTuesday || day == kDayThursday) {
            result = true;
        }
        break;
    }
    return result;
}
