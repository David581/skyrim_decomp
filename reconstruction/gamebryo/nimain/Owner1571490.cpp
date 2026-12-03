// Source exposure: mixed (community headers; the pinned image listing)
// Code origin: the spin-lock release adapted from the community BSSpinLock::Unlock, member offsets checked against the pinned image listing; same code shape as matched 0xefd710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1571490 Owner1571490::Function1571490
// CI hash: 0x1571490 ?Function1571490@Owner1571490@@QEAAXXZ
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
#include "Owner1571490.h"

// Releases the spin lock this object holds at 0x164. What the object is, and why it releases
// the lock here, is not established; the code is the inlined BSSpinLock::Unlock.
void Owner1571490::Function1571490()
{
    lock.Unlock();
}
