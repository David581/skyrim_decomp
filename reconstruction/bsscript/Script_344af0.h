// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; TestBit follows the docs/matching-cookbook.md rule 16 helper)
// Script, TESForm, TESQuest, TESFile: EXE_RTTI
// TESForm::formFlags, TESForm::formID, TESForm::kInitialized, TESForm::GetFile, TESForm::AddCompileIndex, Script::parentQuest, FormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::Function344af0, Script::parentQuestID, TestBit, kInitializedBit, ownerQuest, unread08, unread18, unread20, unread60: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

using FormID = std::uint32_t;

class TESFile;

// TestBit: a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class TESForm
{
public:
    // Bit index of kInitialized (1 << 3) in formFlags.
    static constexpr std::uint32_t kInitializedBit = 3;

    virtual ~TESForm();

    TESFile* GetFile(std::int32_t index = -1) const;
    static void AddCompileIndex(FormID& id, TESFile* file);

    std::uint8_t unread08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    FormID formID;
    std::uint8_t unread18[0x8];
};
static_assert(0x20 == sizeof(TESForm), "form size");

class TESQuest : public TESForm
{
};

class Script : public TESForm
{
public:
    bool Function344af0(TESQuest* ownerQuest);

    std::uint8_t unread20[0x38];
    // 58: the quest's form ID until the form is initialized, the quest afterwards
    union
    {
        TESQuest* parentQuest;
        FormID parentQuestID;
    };
    std::uint8_t unread60[0x20];
};
static_assert(0x58 == offsetof(Script, parentQuest), "parent quest offset");
