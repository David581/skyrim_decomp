// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BGSNumericIDIndex, BGSNumericIDIndex::SetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// NumericIDTable, NumericIDManager, g_numericIDManager, GetIndex, idTable, data1, data2, data3, a_id: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NumericIDTable
{
public:
    std::uint32_t GetIndex(std::uint32_t a_id);  // external
};

struct NumericIDManager
{
    std::uint8_t pad000[0x298];
    NumericIDTable idTable;
};

static_assert(offsetof(NumericIDManager, idTable) == 0x298, "NumericIDManager::idTable offset");

extern NumericIDManager* g_numericIDManager;

class BGSNumericIDIndex
{
public:
    std::uint32_t SetNumericID(std::uint32_t a_id);  // compared: 0x632d10

    std::uint8_t data1;
    std::uint8_t data2;
    std::uint8_t data3;
};

static_assert(sizeof(BGSNumericIDIndex) == 0x03, "BGSNumericIDIndex size");
