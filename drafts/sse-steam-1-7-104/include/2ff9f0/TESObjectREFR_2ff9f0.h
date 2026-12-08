// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::objectReference, TESObjectREFR::extraList, TESBoundObject, ExtraDataList::RemoveExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2ff9f0, BSExtraData, ExtraDataList, ExtraDataList::GetByType, TESBoundObject::formType, kWeaponFormType, kExtraType12, unk*: GUESS(low)
#pragma once

#include <cstdint>

class BSExtraData;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type);
    bool         RemoveExtraData(BSExtraData* a_extra, bool a_flag);

    std::uint8_t unk00[0x18];
};
static_assert(0x18 == sizeof(ExtraDataList), "the list header occupies 0x18 bytes");

class TESBoundObject
{
public:
    // 00
    std::uint8_t unk00[0x1a];
    // 1A
    std::uint8_t formType;
};

class TESObjectREFR
{
public:
    void Function2ff9f0();

    // 00
    std::uint8_t unk00[0x40];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
};
static_assert(sizeof(TESObjectREFR) == 0x88, "reference sized to the extra data list end");
