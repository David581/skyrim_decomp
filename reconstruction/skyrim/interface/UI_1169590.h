// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the lock helper, the array and its iterator come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view; that the owner is this class follows from the caller at 0x666010, which passes the menu manager
// menuStack, kFreezeFrameBackground: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI::Function1169590, unk000, menu, found: GUESS(low)
// IMenu, menuFlags, GPtr: from skyrim/interface/IMenu.h; BSTArray, BSTArrayHeapAllocator, BSTArrayIterator, Begin, End: from bscore/BSTArray_ce0a20.h; BSSpinLock, Unlock, AcquireSpinLock1169700, g_spinLock333b050: from bscore/BSSpinLock.h and unmapped/support/Owner1169700_1169700.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim/interface/IMenu.h"
#include "unmapped/support/Owner1169700_1169700.h"

// The flag of menus that, by its community name, freeze the picture behind them.
constexpr std::uint32_t kFreezeFrameBackground = 1 << 5;

// The menu manager. A partial view: the bases and the members after the menu stack are left out.
// Declared again because no merged view declares this member function; those with the menu stack are UI_116b080.h, UI_116b270.h and
// bsshader/Renderer_116ac80.h, and each of them brings an array class of its own.
class UI
{
public:
    // Tells whether a menu of the stack has the flag above.
    bool Function1169590();  // compared: 0x1169590

    std::uint64_t                                unk000[0x22];  // 000
    BSTArray<GPtr<IMenu>, BSTArrayHeapAllocator> menuStack;     // 110
};
static_assert(offsetof(UI, menuStack) == 0x110, "UI::menuStack offset");
