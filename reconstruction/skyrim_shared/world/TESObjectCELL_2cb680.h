// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::extraList, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::FindEntry, ExtraDataList::GetEntryList, CellEntryList, CellEntry, data, capacity, size, owner, unk00, unk08, unk10, unk18, unk28, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CellEntry
{
    std::uint8_t unk00[0x10];
    void*        owner;  // 10
};

struct CellEntryList
{
    CellEntry**   data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;
    std::uint32_t size;      // 10
};

class ExtraDataList
{
public:
    // Returns the cell's entry list, if it has one.
    CellEntryList* GetEntryList(std::uint32_t a_kind);

    std::uint8_t unk00[0x10];
};

class TESObjectCELL
{
public:
    // Finds the entry whose owner is the given object.
    CellEntry* FindEntry(void* a_owner);  // compared: 0x2cb680

    std::uint8_t  unk00[0x48];
    ExtraDataList extraList;  // 48
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "extraList offset");
