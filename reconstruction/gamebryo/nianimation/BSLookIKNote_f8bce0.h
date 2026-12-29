// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_9_f4.cpp:56
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote: EXE_RTTI
// ParseTextKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// State, kStart, kStop, g_lookNotePrefix1a5c9a0: GUESS(low)
// gain, state: GUESS(low); fGain and eState in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSGrabIKNote_f8b410.h"

class BSLookIKNote : public BSAnimNote
{
public:
    enum State : std::uint32_t
    {
        kStart = 1,
        kStop = 2
    };

    bool ParseTextKey(const NiTextKey* a_textKey);  // compared: 0xf8bce0

    float gain;   // 18
    State state;  // 1C
};
static_assert(sizeof(BSLookIKNote) == 0x20, "BSLookIKNote size");

extern const char g_lookNotePrefix1a5c9a0[];  // the six letters every look note starts with
