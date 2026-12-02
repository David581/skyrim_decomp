// Source exposure: mixed (community headers; CrashLogger layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData, TESCustomPackageData::data, TESCustomPackageData::nameMap, BGSPackageDataList, BGSPackageDataNameMap, IPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageDataList::GetUIDForData: SIBLING(fo4-private@1b765c70, author-permission)
// TESCustomPackageData::Function49f2f0, BGSPackageDataNameMap::Function44cf40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IPackageData;

class BGSPackageDataList
{
public:
    std::uint8_t GetUIDForData(const IPackageData* a_data) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

class BGSPackageDataNameMap
{
public:
    void Function44cf40(std::uint8_t a_uid, const void* a_name);
};

class TESCustomPackageData
{
public:
    void Function49f2f0(const IPackageData* a_data, const void* a_name);

    std::uint64_t          unk00;    // 00
    BGSPackageDataList     data;     // 08
    std::uint64_t          unk20;    // 20
    BGSPackageDataNameMap* nameMap;  // 28
};
static_assert(offsetof(TESCustomPackageData, data) == 0x08, "TESCustomPackageData::data offset");
static_assert(offsetof(TESCustomPackageData, nameMap) == 0x28, "TESCustomPackageData::nameMap offset");
