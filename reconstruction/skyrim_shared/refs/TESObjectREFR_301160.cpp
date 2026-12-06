// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301160 TESObjectREFR::AddLock
// Adapted bodies: none
#include "TESObjectREFR_301160.h"

REFR_LOCK*
TESObjectREFR::AddLock()
{
    REFR_LOCK* lock = extraList.GetLockData();
    if (!lock) {
        lock = new REFR_LOCK();
        extraList.StoreLock15f920(lock);
    }
    return lock;
}
