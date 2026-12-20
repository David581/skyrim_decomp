// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// Code origin: Stamped as a twin of matched 0x2f8c0c (skyrim_shared/audio/Owner2f8c0c): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner10e6ea0: GUESS(low) STANDIN
// BGSMusicTrackSecondary: GUESS(low) STANDIN
#pragma once
#include "BGSMusicTrackFormWrapper.h"

class Owner10e6ea0 : public TESForm, public BGSMusicTrackSecondary
{
public:
    Owner10e6ea0();
    virtual void InitItemImpl();
    virtual ~Owner10e6ea0();
};
