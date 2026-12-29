// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1212860 Owner1212860::Function1212860
// CI hash: 0x1212860 ?Function1212860@Owner1212860@@QEAAXXZ
// Adapted bodies: none.
#include "Owner1212860_1212860.h"

// Marks all items and lets go of them while holding the lock.
void Owner1212860::Function1212860()
{
    BSSpinLockGuard guard(lock);
    for (std::uint32_t i = 0; i < items._size; ++i) {
        items[i].box->isStopped = 1;
    }
    items.Clear(false);
}
