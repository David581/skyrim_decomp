// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::extraList, TESObjectCELL::worldSpace, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetCellWaterType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::SetWaterType, TESWorldSpace::GetWaterType, TESWaterForm, defaultWater, unk00, unk42, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWaterForm;

class TESWorldSpace
{
public:
    TESWaterForm* GetWaterType();
};

class ExtraDataList
{
public:
    // Stores the cell water override on the list.
    void SetCellWaterType(TESWaterForm* a_water);

    std::uint8_t unk00[0x10];
};

extern TESWaterForm* defaultWater;

class TESObjectCELL
{
public:
    // Sets the cell water; the world's default water is stored as no override.
    void SetWaterType(TESWaterForm* a_water);  // compared: 0x2bf430

    std::uint8_t   unk00[0x40];
    std::uint16_t  cellFlags;  // 40
    std::uint8_t   unk42[6];
    ExtraDataList  extraList;  // 48
    std::uint8_t   unk58[0xD0];
    TESWorldSpace* worldSpace;  // 128
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "extraList offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");
