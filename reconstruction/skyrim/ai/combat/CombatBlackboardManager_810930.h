// Source exposure: mixed (binary-analysis of the pinned image listing, community names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CombatBlackboardManager::GetFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardManager, FlagTable, FlagTableEntry, HashKeyce2570, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries, flagTable, unk00_manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagTableEntry
{
    std::uint32_t key;
    void* value;
    FlagTableEntry* next;
};
static_assert(0x18 == sizeof(FlagTableEntry), "entry stride");
static_assert(0x08 == offsetof(FlagTableEntry, value), "entry value offset");
static_assert(0x10 == offsetof(FlagTableEntry, next), "entry next offset");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);  // external

// A chained hash table from a 32 bit key to a pointer.
struct FlagTable
{
    std::uint32_t unk00;
    std::uint32_t capacity;     // 04
    std::uint64_t unk08;        // 08
    FlagTableEntry* sentinel;   // 10
    std::uint64_t unk18;        // 18
    FlagTableEntry* entries;    // 20
};
static_assert(0x04 == offsetof(FlagTable, capacity), "capacity offset");
static_assert(0x10 == offsetof(FlagTable, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(FlagTable, entries), "entries offset");

class CombatBlackboardManager
{
public:
    // Looks the key up in the flag table; null when absent.
    void* GetFlag(std::uint32_t key);  // compared: 0x810930

    std::uint8_t unk00_manager[0x38];  // 00
    FlagTable flagTable;               // 38
};
static_assert(0x3C == offsetof(CombatBlackboardManager, flagTable) + offsetof(FlagTable, capacity), "capacity position");
static_assert(0x58 == offsetof(CombatBlackboardManager, flagTable) + offsetof(FlagTable, entries), "entries position");
