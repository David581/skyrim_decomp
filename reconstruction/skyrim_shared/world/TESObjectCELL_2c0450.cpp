// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c0450 TESObjectCELL::Function2c0450
// CI hash: 0x2c0450 ?Function2c0450@TESObjectCELL@@QEAAXXZ
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESObjectCELL_2c0450.h"

// Guess: takes the reference-list lock, lets the reference block update one flag of it, and
// releases the lock.
void TESObjectCELL::Function2c0450()
{
    spinLock.Lock(0);
    bool flag = false;
    bool* flagPtr = &flag;
    refArea.Function2cdd80(&flagPtr);
    spinLock.Unlock();
}
