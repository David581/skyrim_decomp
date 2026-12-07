// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9dafe0 SkyrimVM::IsCompletelyFrozen
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9dafe0.h"

bool SkyrimVM::IsCompletelyFrozen() const
{
    bool frozen = false;
    SpinLockGuard guard(&frozenLock);
    if (isFrozen) {
        frozen = impl->IsCompletelyFrozen();
    }
    return frozen;
}
