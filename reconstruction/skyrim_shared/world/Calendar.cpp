// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional method names from CrashLogger PDB
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x645d30 Calendar::~Calendar
// CI hash: 0x645d30 ??1Calendar@@QEAA@XZ
// 0x645ef0 Calendar::GetYear
// CI hash: 0x645ef0 ?GetYear@Calendar@@QEBAIXZ
// 0x645fa0 Calendar::GetMonth
// CI hash: 0x645fa0 ?GetMonth@Calendar@@QEBAHXZ
// 0x645fc0 Calendar::GetDay
// CI hash: 0x645fc0 ?GetDay@Calendar@@QEBAHXZ
// 0x646000 Calendar::GetDaysPassed
// CI hash: 0x646000 ?GetDaysPassed@Calendar@@QEBAIXZ
// 0x6460b0 Calendar::GetDayOfTheWeek
// CI hash: 0x6460b0 ?GetDayOfTheWeek@Calendar@@QEBAIXZ
// 0x646550 Calendar::GetHourFromDaysPassed
// CI hash: 0x646550 ?GetHourFromDaysPassed@Calendar@@SAMM@Z
// 0x646bb0 Calendar::SetRawDaysPassed
// CI hash: 0x646bb0 ?SetRawDaysPassed@Calendar@@QEAAXXZ
// Cookbook: 0x646bb0 48
// Adapted bodies: none
#include "Calendar.h"

#include <cmath>

// Clears all cached game-time global pointers and resets the global Calendar instance pointer.
Calendar::~Calendar()
{
    gameYear = nullptr;
    gameMonth = nullptr;
    gameDay = nullptr;
    gameHour = nullptr;
    gameDaysPassed = nullptr;
    timeScale = nullptr;
    g_calendar21a05d0 = nullptr;
}

// Returns the current game year as an unsigned integer, defaulting to 77 when gameYear is unset.
std::uint32_t Calendar::GetYear() const
{
    if (gameYear) {
        return static_cast<std::uint32_t>(gameYear->value);
    }
    return 77;
}

// Returns the current game month (truncated to a signed byte), defaulting to 7 when gameMonth is unset.
// CommonLibSSE-NG names this GetMonth; CrashLogger PDB adds an address suffix (GetMonth_1405a6470).
std::int32_t Calendar::GetMonth() const
{
    if (gameMonth) {
        return static_cast<std::int8_t>(gameMonth->value);
    }
    return 7;
}

// Returns the current day of the month as an integer, defaulting to 17 when gameDay is unset.
std::int32_t Calendar::GetDay() const
{
    const float day = gameDay ? gameDay->value : 17.0f;
    return static_cast<std::int32_t>(day);
}

// Returns elapsed game days as an unsigned integer, defaulting to 1 when gameDaysPassed is unset.
std::uint32_t Calendar::GetDaysPassed() const
{
    const float days = gameDaysPassed ? gameDaysPassed->value : 1.0f;
    return static_cast<std::uint32_t>(days);
}

// Returns the current day of the week (0..6) from elapsed game days, defaulting to day 1 when gameDaysPassed is unset.
std::uint32_t Calendar::GetDayOfTheWeek() const
{
    const float daysPassed = gameDaysPassed ? gameDaysPassed->value : 1.0f;
    return static_cast<std::uint32_t>(daysPassed) % 7;
}

// Extracts the fractional part of the elapsed-day count and scales it into hours within a 24-hour day.
float Calendar::GetHourFromDaysPassed(float a_elapsedDays)
{
    constexpr float kSingleDay = 1.0f;
    constexpr float kHoursPerDay = 24.0f;
    const float dayFraction = std::fmodf(a_elapsedDays, kSingleDay);
    return dayFraction * kHoursPerDay;
}

// Truncates elapsed game days downward to a whole day count and stores it in rawDaysPassed.
void Calendar::SetRawDaysPassed()
{
    rawDaysPassed = std::floorf(gameDaysPassed->value);
}
