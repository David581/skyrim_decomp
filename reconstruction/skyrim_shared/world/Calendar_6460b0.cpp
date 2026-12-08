// Source exposure: mixed (community declarations; CrashLogger PDB name; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, method name from CrashLogger PDB
// 0x6460b0 Calendar::GetDayOfTheWeek
// CI hash: 0x6460b0 ?GetDayOfTheWeek@Calendar@@QEBAIXZ
// Adapted bodies: none
#include "Calendar_6460b0.h"

// Returns the current day of the week (0..6) from elapsed game days, defaulting to day 1 if the global is unset.
std::uint32_t Calendar::GetDayOfTheWeek() const
{
    const float daysPassed = gameDaysPassed ? gameDaysPassed->value : 1.0f;
    return static_cast<std::uint32_t>(daysPassed) % 7;
}
