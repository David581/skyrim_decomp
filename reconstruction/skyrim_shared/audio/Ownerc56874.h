// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// Code origin: Stamped as a twin of matched 0x2f8c0c (skyrim_shared/audio/Owner2f8c0c): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerc56874: GUESS(low) STANDIN
// BGSMusicTrackSecondary: GUESS(low) STANDIN
#pragma once
#include "BGSMusicTrackFormWrapper.h"

class Ownerc56874 : public TESForm, public BGSMusicTrackSecondary
{
public:
    Ownerc56874();
    virtual void InitItemImpl();
    virtual ~Ownerc56874();
};
