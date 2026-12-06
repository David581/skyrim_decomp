// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESRegionList: EXE_RTTI
// TESObjectCELL::cellFlags, TESObjectCELL::extraList, TESObjectCELL::IsInteriorCell, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::SetRegionList2bed50, TESObjectCELL::unk20, TESObjectCELL::unk42, ExtraDataList::Function16f540, ExtraDataList::Function16f3f0, ExtraDataList::unk00, ExtraDataList::unk08, ExtraDataList::unk10, TESRegionList::Function2554f0, TESForm::unk08, TESForm::unk10, TESForm::unk18, regionList, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class TESRegionList
{
public:
    virtual ~TESRegionList();

    void Function2554f0();
};

class ExtraDataList
{
public:
    TESRegionList* Function16f540();
    void           Function16f3f0(TESRegionList* regionList);

    void*         unk00;
    void*         unk08;
    std::uint64_t unk10;
};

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
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    void SetRegionList2bed50(TESRegionList* regionList);

    std::uint8_t  unk20[0x20];
    // 40
    std::uint16_t cellFlags;
    std::uint8_t  unk42[0x6];
    // 48
    ExtraDataList extraList;
};
static_assert(0x40 == offsetof(TESObjectCELL, cellFlags), "cell flags at 0x40");
static_assert(0x48 == offsetof(TESObjectCELL, extraList), "extra data list at 0x48");
