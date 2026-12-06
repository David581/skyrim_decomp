// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x726ee0 ActorProcess::ForgetCommandedEffect726ee0
// Adapted bodies: none known. The header's array begin and end follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (BSTArray::begin), include/RE/B/BSTArray.h:493 (BSTArray::end) (MIT); the header's BSSpinLockGuard constructor and destructor follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 (BSSpinLockGuard::BSSpinLockGuard), src/RE/B/BSAtomic.cpp:110 (BSSpinLockGuard::~BSSpinLockGuard) (MIT); those bodies were not opened. The header's BSSpinLock::Unlock follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (MIT); that body was not opened.
#include "ActorProcess_726ee0.h"

void ActorProcess::ForgetCommandedEffect726ee0(ActiveEffect* effect)
{
    if (middleHigh) {
        BSSpinLockGuard guard(g_commandedActorsLock32442a0);
        for (auto& entry : middleHigh->commandedActors) {
            if (entry.effect == effect) {
                entry.effect = nullptr;
            }
        }
    }
}
