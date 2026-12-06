// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing only
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataSystemUtility: EXE_RTTI
// BSSaveDataSystemUtility::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveDataSlotTable, SaveDataSlotWriter, unk00, unk08, unk70, slots, writer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveDataSlotTable
{
    ~SaveDataSlotTable();

    std::uint8_t unk00[0x68];  // 00
};

struct SaveDataSlotWriter
{
    ~SaveDataSlotWriter();

    std::uint8_t unk00[0x1B8];  // 00
};

class BSSaveDataSystemUtility
{
public:
    BSSaveDataSystemUtility();
    virtual ~BSSaveDataSystemUtility();

    SaveDataSlotTable  slots;   // 08
    SaveDataSlotWriter writer;  // 70
};
static_assert(sizeof(BSSaveDataSystemUtility) == 0x228, "BSSaveDataSystemUtility size");
static_assert(offsetof(BSSaveDataSystemUtility, writer) == 0x70, "writer offset");
