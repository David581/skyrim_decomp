// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESObjectCELL, ExtraDataList, extraList: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2bf3d0, Function16f960, unk00, unk60: GUESS(low)
// ExtraDataList, TESObjectCELL: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); accessed layout only.
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList
{
public:
    void Function16f960();

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectCELL
{
public:
    void Function2bf3d0();

    std::uint8_t  unk00[0x48];  // 00
    ExtraDataList extraList;    // 48
    std::uint8_t  unk60[0xe8];  // 60
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "extra list offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "cell size");
