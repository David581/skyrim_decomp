// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Owner1212860, Function1212860, unk00, unk0C, lock, items, guard: GUESS(low) STANDIN; the object of the merged Owner1212790_1212790.h, whose items have no destructor
// BSSpinLock, BSSpinLockGuard, BSTArray, BoxPointer, Box1212ca0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BoxPointer_42a650.h"

// The class is not known.
class Owner1212860
{
public:
    // Marks all items and lets go of them.
    void Function1212860();  // compared: 0x1212860

    std::uint32_t                unk00;  // 00
    BSSpinLock                   lock;   // 04
    std::uint32_t                unk0C;  // 0C
    BSTArray<BoxPointer<Box1212ca0>> items;  // 10
};
static_assert(offsetof(Owner1212860, lock) == 0x4, "Owner1212860::lock offset");
static_assert(offsetof(Owner1212860, items) == 0x10, "Owner1212860::items offset");
