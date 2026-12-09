// Near miss: 69.23% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9610 CombatPath::Function8d9610
// Adapted bodies: none copied. The reference release resembles, same shape, the BSHandleRefObject reference release of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), which was not opened; it was written from the pinned image listing.
#include "include/8d9610/CombatPath_8d9610.h"

void CombatPath::Function8d9610(float elapsed)
{
    HandleReference<Actor> actor(targetHandle);
    if (actor) {
        Function8d96b0(actor->motion.Function11d6a50(elapsed));
    }
}
