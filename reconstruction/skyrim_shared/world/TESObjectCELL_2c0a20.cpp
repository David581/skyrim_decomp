// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c0a20 TESObjectCELL::Function2c0a20
// CI hash: 0x2c0a20 ?Function2c0a20@TESObjectCELL@@QEAAXXZ
// Adapted bodies: none
// Community source: BSSpinLock::Unlock resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:54 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "TESObjectCELL_2c0a20.h"

// Releases one hold of the lock; the last hold clears the owner first.
inline void BSSpinLock::Unlock()
{
    // Order the owner read after earlier loads.
    _mm_lfence();
    if (ownerThread == GetCurrentThreadId()) {
        if (holdCount == 1) {
            ownerThread = 0;
            // The cleared owner must be seen before the count drops.
            _mm_mfence();
            // Drop the last hold only if nobody changed the count.
            _InterlockedCompareExchange(&holdCount, 0, 1);
        } else {
            // Other threads may read the count; drop one hold atomically.
            _InterlockedDecrement(&holdCount);
        }
    }
}

// Hands the cell to the system while holding the cell's lock.
void TESObjectCELL::Function2c0a20()
{
    spinLock.Lock();
    g_system219e570->Function77aab0(this);
    spinLock.Unlock();
}
