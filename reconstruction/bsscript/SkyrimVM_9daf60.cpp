// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9daf60 SkyrimVM::IsFrozen
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9daf60.h"

bool SkyrimVM::IsFrozen() const
{
    SpinLockGuard guard(&frozenLock);
    return isFrozen;
}
