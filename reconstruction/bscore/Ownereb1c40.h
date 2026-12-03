// Source exposure: mixed (local binary analysis and community headers).
// Code origin: original reconstruction; community inline implementations were inspected. Stamped as a twin of matched 0xeb12c0 (bscore/BSFixedString_eb12c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownereb1c40: GUESS(low) STANDIN
// entry, operator!=: GUESS(low) STANDIN
#pragma once
#include "BSFixedString_eb12c0.h"

class Ownereb1c40
{
public:
    bool operator!=(const char* other) const;
    const char* entry;
};
static_assert(sizeof(Ownereb1c40) == 8, "pointer storage");
