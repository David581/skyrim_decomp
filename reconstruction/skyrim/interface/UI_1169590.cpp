// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lock helper, the array and its iterator come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1169590 UI::Function1169590
// CI hash: 0x1169590 ?Function1169590@UI@@QEAA_NXZ
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), inlined through unmapped/support/Owner1169700_1169700.h; BSSpinLock::Unlock, through bscore/BSSpinLock.h
#include "UI_1169590.h"

// Looks through the menu stack, from the bottom up, for a menu with the flag, while holding the shared lock. Stops at the first one.
bool UI::Function1169590()
{
    AcquireSpinLock1169700(g_spinLock333b050);
    bool found = false;
    for (BSTArrayIterator<GPtr<IMenu>> menu = menuStack.Begin(); menu != menuStack.End() && !found; ++menu) {
        found = ((*menu)->menuFlags & kFreezeFrameBackground) > 0;
    }
    g_spinLock333b050.Unlock();
    return found;
}
