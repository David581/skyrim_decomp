// Near miss: 94.43% | control-flow
// Source exposure: mixed (the pinned image listing; community declarations; the merged cell header for the spin lock).
// Code origin: original reconstruction from the pinned image listing; the spin lock release follows the merged cell header TESObjectCELL.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c99d0 TESObjectCELL::Function2c99d0
// Adapted bodies: BSSpinLock::Unlock is the body of the merged unit header reconstruction/skyrim_shared/world/TESObjectCELL.h. The header's lock guard constructor and destructor follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and src/RE/B/BSAtomic.cpp:110 (BSSpinLockGuard, MIT); those bodies were not opened.
#include "include/2c99d0/TESObjectCELL_2c99d0.h"

// Removes the key from the global key table while holding the table's lock.
void TESObjectCELL::Function2c99d0(const std::uint32_t& key)
{
    BSSpinLockGuard guard(g_keyTableLock31df130);
    g_keyTable207bb08.Erase(key);
}
