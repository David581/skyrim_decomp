// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// UpdateActor_1406E16B0: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry, id, weight, flag, g_entryTable, sub_1407833D0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry
{
    std::uint32_t id;      // 00
    float         weight;  // 04
    std::uint8_t  flag;    // 08
};
static_assert(sizeof(Entry) == 0xc, "Entry size");

extern Entry* g_entryTable;

void sub_1407833D0(const std::int32_t& a_id, float a_weight, std::uint8_t a_flag);

void UpdateActor_1406E16B0(std::uint32_t a_index);
