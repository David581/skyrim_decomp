// Near miss: 18.8% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x674f90 Actor::IsIntimidated_1405D1E00
// Adapted bodies: none
#include "include/674f90/Actor_674f90.h"

// The intimidation holds until its day stamp passes; an expired stamp is cleared.
bool Actor::IsIntimidated_1405D1E00()
{
    if (intimidateBribeDayStamp == 0x7fffffff || TestBit(boolFlags, kBribedByPlayerBit)) {
        return false;
    }
    if (g_dayStampSource674f90.GetDayStamp() > intimidateBribeDayStamp) {
        intimidateBribeDayStamp = 0x7fffffff;
        return false;
    }
    return true;
}
