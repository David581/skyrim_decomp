// Source exposure: mixed (community declarations; CrashLogger PDB name; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, method name from CrashLogger PDB
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x646bb0 Calendar::SetRawDaysPassed
// CI hash: 0x646bb0 ?SetRawDaysPassed@Calendar@@QEAAXXZ
// Cookbook: 0x646bb0 48
// Adapted bodies: none
#include "Calendar_646bb0.h"

#include <cmath>

// Truncates elapsed game days downward to a whole day count and stores it in rawDaysPassed.
void Calendar::SetRawDaysPassed()
{
    rawDaysPassed = std::floorf(gameDaysPassed->value);
}
