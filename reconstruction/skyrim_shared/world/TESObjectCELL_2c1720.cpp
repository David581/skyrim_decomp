// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1720 TESObjectCELL::Function2c1720
// CI hash: 0x2c1720 ?Function2c1720@TESObjectCELL@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESObjectCELL_2c1720.h"

// Locks the cell's reference list, walks it once for the given reference under the save marker,
// and releases the lock before the marker guard expires.
void TESObjectCELL::Function2c1720(TESObjectREFR* a_member)
{
    ThreadMarkerGuard tls(0x63);
    spinLock.Lock(0);
    CellRefVisitor  visitor{a_member};
    CellRefVisitor* visitorPtr = &visitor;
    refList90.Function2ce040(&visitorPtr);
    spinLock.Unlock();
}
