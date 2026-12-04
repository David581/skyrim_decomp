// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESObjectREFR::extraList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2dfa00, ExtraDataList, ExtraDataList::Function164eb0, ExtraDataList::Function162670, SettingsBlock, SettingsBlock::flags340, g_settingsBlock, unk*: GUESS(low)
#pragma once

#include <cstdint>

class ExtraDataList
{
public:
    void* Function164eb0();
    void  Function162670(void* a_arg);

    std::uint8_t unk00[0x18];
};
static_assert(0x18 == sizeof(ExtraDataList), "the list header occupies 0x18 bytes");

class SettingsBlock
{
public:
    // 00
    std::uint8_t unk00[0x340];
    // 340
    std::uint32_t flags340;
};

extern SettingsBlock* g_settingsBlock;

class TESObjectREFR
{
public:
    void Function2dfa00(void* a_arg);

    // 00
    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(sizeof(TESObjectREFR) == 0x88, "reference sized to the extra data list end");
