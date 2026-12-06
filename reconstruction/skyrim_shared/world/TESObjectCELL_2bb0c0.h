// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, 2013 map symbols, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none in this unit; the shared header it includes names its own.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESForm, ExtraDataList: EXE_RTTI
// TESObjectCELL::SetFormEditorID, extraList: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::StoreEditorName, gap00, gap08, gap10, gap18, unk08, unk10, unk18, unk20, unk40, editorName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class ExtraDataList
{
public:
    // Guess: keeps the editor name in an extra data entry of this list.
    void StoreEditorName(const char* editorName);

    std::uint64_t gap00;
    std::uint64_t gap08;
    std::uint64_t gap10;
    std::uint64_t gap18;
};
static_assert(0x20 == sizeof(ExtraDataList), "the extra data list takes 0x20 bytes");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    bool SetFormEditorID(const char* editorName);

    std::uint8_t unk20[0x20];
    std::uint8_t unk40[0x8];
    // 48
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "the cell's extra data list sits at 0x48");
