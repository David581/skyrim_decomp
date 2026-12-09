// Source exposure: mixed (community declarations; CrashLogger PDB name; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, method name from CrashLogger PDB
// Adapted bodies: none
// Calendar, Calendar::gameYear, Calendar::gameMonth, Calendar::gameDay, Calendar::gameHour, Calendar::gameDaysPassed, Calendar::timeScale, Calendar::midnightsPassed, Calendar::rawDaysPassed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESGlobal, TESGlobal::value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::SetRawDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// TESGlobal::unk00, Calendar::unk00: GUESS(low)
#pragma once

#include <cstdint>

class TESGlobal
{
public:
    std::uint8_t unk00[0x34];  // 00
    float        value;        // 34
};
static_assert(sizeof(TESGlobal) == 0x38, "TESGlobal size");

class Calendar
{
public:
    void SetRawDaysPassed();  // compared: 0x646bb0

    std::uint8_t  unk00[0x08];      // 00
    TESGlobal*    gameYear;         // 08
    TESGlobal*    gameMonth;        // 10
    TESGlobal*    gameDay;          // 18
    TESGlobal*    gameHour;         // 20
    TESGlobal*    gameDaysPassed;   // 28
    TESGlobal*    timeScale;        // 30
    std::uint32_t midnightsPassed;  // 38
    float         rawDaysPassed;    // 3C
};
static_assert(sizeof(Calendar) == 0x40, "Calendar size");
