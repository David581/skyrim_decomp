// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// Code origin: Stamped as a twin of matched 0x2f8c0c (skyrim_shared/audio/Owner2f8c0c): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerc58a94: GUESS(low) STANDIN
// BGSMusicTrackSecondary: GUESS(low) STANDIN
#pragma once
#include "BGSMusicTrackFormWrapper.h"

class Ownerc58a94 : public TESForm, public BGSMusicTrackSecondary
{
public:
    Ownerc58a94();
    virtual void InitItemImpl();
    virtual ~Ownerc58a94();
};
