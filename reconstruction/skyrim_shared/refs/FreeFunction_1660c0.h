// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraItemDropper, ExtraItemDropper::dropper, ExtraDataType::kItemDropper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type 0x38 there
// ExtraDataList::GetByType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit leaves/ExtraDataListMore_01.h declares 0x17e840 under this name
// GetItemDropper, ExtraItemDropper::unk00, kItemDropper, a_list, DropperLock: GUESS(low); a free function
// BSExtraData, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// TESForm::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLock.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BSExtraData
{
};

class ExtraItemDropper : public BSExtraData
{
public:
    std::uint8_t    unk00[0x10];  // 00
    ObjectRefHandle dropper;      // 10
};
static_assert(offsetof(ExtraItemDropper, dropper) == 0x10, "ExtraItemDropper::dropper offset");

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type) const;  // compared callee: 0x17e840
};

constexpr std::uint32_t kItemDropper = 0x38;

TESObjectREFR* GetItemDropper(const ExtraDataList* a_list);
