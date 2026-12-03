// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryTracker, findClassDefinition: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassDefinitionTable: GUESS(low)
// hkClassDefinition, flag13, unk00, unk04, unk08, unk0C, unk10, unk11, unk12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// unk00..unk12: GUESS(low); unknown fields named by their offsets
struct hkClassDefinition
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint8_t  unk10;  // 10
    std::uint8_t  unk11;  // 11
    std::uint8_t  unk12;  // 12
    std::uint8_t  flag13; // 13
};
static_assert(offsetof(hkClassDefinition, flag13) == 0x13, "hkClassDefinition::flag13 offset");

// GetClassDefinitionTable: GUESS(low); takes no arguments and returns a pointer
hkClassDefinition* GetClassDefinitionTable();

class hkMemoryTracker
{
public:
    // findClassDefinition: CRASHLOGGER_PDB(59818@2026.10.24)
    static hkClassDefinition* findClassDefinition();
};
