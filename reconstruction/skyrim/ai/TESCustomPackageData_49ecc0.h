// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x49ecc0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// TESCustomPackageData, TESPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCustomPackageData::ctor, BGSPackageDataList::BGSPackageDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataList, unknown20, unknown28, unknown30, flags38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};
static_assert(sizeof(TESPackageData) == 0x8, "TESPackageData size");

class BGSPackageDataList
{
public:
    BGSPackageDataList();   // external
    ~BGSPackageDataList();  // external

    std::uint8_t unknown00[0x18];  // 00
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

class TESCustomPackageData : public TESPackageData
{
public:
    TESCustomPackageData();  // compared: 0x49ecc0

    BGSPackageDataList dataList;  // 08
    std::uint64_t unknown20;      // 20
    std::uint64_t unknown28;      // 28
    std::uint64_t unknown30;      // 30
    std::uint16_t flags38;        // 38
    std::uint16_t pad3A;          // 3A
    std::uint32_t pad3C;          // 3C
};
static_assert(offsetof(TESCustomPackageData, dataList) == 0x08, "dataList offset");
static_assert(offsetof(TESCustomPackageData, unknown20) == 0x20, "unknown20 offset");
static_assert(offsetof(TESCustomPackageData, flags38) == 0x38, "flags38 offset");
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");
