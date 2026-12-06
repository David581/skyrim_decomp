// Source exposure: mixed (the pinned image listing; community declarations; project cell units).
// Code origin: original reconstruction from the pinned image listing; the spin lock follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c4f50 TESObjectCELL::FindReference2c4f50
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h.
#include "TESObjectCELL_2c4f50.h"

// Runs the visitor over the cell's references under the cell lock and returns what it found.
TESObjectREFR* TESObjectCELL::FindReference2c4f50()
{
    TESObjectREFR* found = nullptr;
    spinLock.Lock();
    const FindVisit visit{found};
    references.entries.Walk2cf710(FindVisitRef{&visit});
    spinLock.Unlock();
    return found;
}
