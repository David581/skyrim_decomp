// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_8_f4.cpp:116
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote, BSAnimNote: EXE_RTTI
// ParseTextKey, NiTextKey, NiString, NiString::ToFloat, time: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_startWord185b090, g_stopWord199c798, data, kStart, kStop: GUESS(low)
// Arm, State, arm, kLeft, kRight, g_grabNotePrefix1a5c7c0: GUESS(low)
// text, type, gain, state: GUESS(low); m_kText, eType, fGain and eState in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiString
{
public:
    explicit NiString(const char* a_text);
    ~NiString();

    bool ToFloat(float& a_value) const;

    char* data;  // 00
};
static_assert(sizeof(NiString) == 0x8, "NiString size");

// A text of an animation and the time it stands at.
class NiTextKey
{
public:
    float       time;  // 00
    const char* text;  // 08
};
static_assert(sizeof(NiTextKey) == 0x10, "NiTextKey size");

class BSAnimNote : public NiObject
{
public:
    bool ParseTextKey(const NiTextKey* a_textKey);

    std::uint32_t type;  // 10
    float         time;  // 14
};
static_assert(sizeof(BSAnimNote) == 0x18, "BSAnimNote size");

class BSGrabIKNote : public BSAnimNote
{
public:
    enum Arm : std::uint32_t
    {
        kLeft = 0,
        kRight = 1
    };

    enum State : std::uint32_t
    {
        kStart = 1,
        kStop = 2
    };

    bool ParseTextKey(const NiTextKey* a_textKey);  // compared: 0xf8b410

    Arm   arm;    // 18
    float gain;   // 1C
    State state;  // 20
};
static_assert(sizeof(BSGrabIKNote) == 0x28, "BSGrabIKNote size");

extern const char g_grabNotePrefix1a5c7c0[];  // the six letters every grab note starts with
extern const char g_startWord185b090[];       // the word of the note that starts the pose
extern const char g_stopWord199c798[];        // the word of the note that ends the pose
