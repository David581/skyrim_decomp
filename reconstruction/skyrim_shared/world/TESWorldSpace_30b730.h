// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: EXE_RTTI
// SetFormEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a virtual slot of TESForm, declared here as a plain member
// EditorIdString30b730, Assign, formEditorID, storage, unk00: GUESS(low)
#pragma once

#include "../../bscore/AutoMemContext.h"

#include <cstdint>

class EditorIdString30b730
{
public:
    void Assign(const char* text, std::uint32_t length);

    std::uint8_t storage[0x10];
};

class TESWorldSpace
{
public:
    bool SetFormEditorID(const char* text);

    std::uint8_t         unk00[0x200];
    EditorIdString30b730 formEditorID;
};
