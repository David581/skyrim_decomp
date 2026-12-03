// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevItem, TESBoundObject, TESForm, TESLeveledList, BaseFormComponent: EXE_RTTI
// TESLevItem::SaveGame, TESForm::SaveGame, BGSSaveFormBuffer, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C, BOUND_DATA, boundData, pad2C, NiNPShortPoint3, boundMin, boundMax, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::SaveListData: GUESS(low); the leveled-list part's own save step
#pragma once

#include <cstdint>

class BGSSaveFormBuffer;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

struct NiNPShortPoint3
{
    std::int16_t x;
    std::int16_t y;
    std::int16_t z;
};

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t pad2C;      // 2C
};

class TESLeveledList : public BaseFormComponent
{
public:
    void SaveListData(BGSSaveFormBuffer* a_buf);
};

class TESLevItem : public TESBoundObject, public TESLeveledList
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // compared: 0x272130
};
static_assert(sizeof(TESBoundObject) == 0x30, "the leveled-list part starts at 0x30");
