// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::formFlags, TESObjectREFR::objectReference, TESBoundObject, TESBoundObject::GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2e8f10, DestructibleForm, DestructibleForm::data, DestructibleData, DestructibleData::flags05, kRecordInvertBit, kHasDestructibleBit, unk*: GUESS(low)
#pragma once

#include <cstdint>

struct DestructibleData
{
    // 00
    std::uint8_t unk00[5];
    // 05
    std::uint8_t flags05;
};

struct DestructibleForm
{
    // 00
    std::uint64_t unk00;
    // 08
    DestructibleData* data;
};

class TESBoundObject
{
public:
    DestructibleForm* GetDestructibleForm();
};

class TESObjectREFR
{
public:
    bool Function2e8f10();

    // 00
    std::uint8_t unk00[0x10];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0x2c];
    // 40
    TESBoundObject* objectReference;
};
static_assert(sizeof(TESObjectREFR) == 0x48, "reference sized to the object reference pointer end");
