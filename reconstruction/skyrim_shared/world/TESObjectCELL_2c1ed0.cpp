// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c1ed0 TESObjectCELL::Function2c1ed0
// CI hash: 0x2c1ed0 ?Function2c1ed0@TESObjectCELL@@QEAAXXZ
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESObjectCELL_2c1ed0.h"

// Guess: takes the reference-list lock, lets the reference block update one flag of it, and
// releases the lock.
void TESObjectCELL::Function2c1ed0()
{
    spinLock.Lock(0);
    bool flag = false;
    bool* flagPtr = &flag;
    refArea.Function2cdee0(&flagPtr);
    spinLock.Unlock();
}
