// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: EXE_RTTI
// SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a virtual slot of TESForm, declared here as a plain member
// EditorIdString30b730, Assign, formEditorID, data, size, capacity, unk0C, gap00: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"

#include <cstdint>

class EditorIdString30b730
{
public:
    void Assign(const char* text, std::uint32_t length);

    // 00
    char* data;
    // 08
    std::uint16_t size;
    // 0A
    std::uint16_t capacity;
    // 0C
    std::uint32_t unk0C;
};

class TESWorldSpace
{
public:
    bool SetFormEditorID(const char* text);

    std::uint8_t         gap00[0x200];
    EditorIdString30b730 formEditorID;
};
static_assert(0x10 == sizeof(EditorIdString30b730), "the editor string spans 0x10 bytes");
static_assert(0x210 == sizeof(TESWorldSpace), "the world space prefix ends after the editor string");
