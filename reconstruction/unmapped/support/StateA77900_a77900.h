// Source exposure: mixed (community headers, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSTArray: from bscore/IOManager.h, labelled there
// StateA77900, StateA77900::title, StateA77900::author, StateA77900::unk10, StateA77900::entries, kText19b4300, kText19b4310: GUESS(low); the first two members after the default texts they start with
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/IOManager.h"

extern const char kText19b4300[];  // the title used when none is given
extern const char kText19b4310[];  // the author used when none is given

// Something with a title and an author, and a list.
struct StateA77900
{
    StateA77900();  // compared: 0xa77900

    BSFixedString title;    // 00
    BSFixedString author;   // 08
    bool          unk10;    // 10
    BSTArray      entries;  // 18
};
static_assert(offsetof(StateA77900, unk10) == 0x10, "StateA77900::unk10 offset");
static_assert(offsetof(StateA77900, entries) == 0x18, "StateA77900::entries offset");
