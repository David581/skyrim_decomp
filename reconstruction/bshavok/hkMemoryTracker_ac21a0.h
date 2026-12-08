// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryTracker, isBasicType: CRASHLOGGER_PDB(59818@2026.10.24)
// FindEntry, hkMemoryEntry, unk00, unk08, unk10, unk12, flag13: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkMemoryEntry
{
    std::uint64_t unk00;   // offset 0x00, unknown
    std::uint64_t unk08;   // offset 0x08, unknown
    std::uint16_t unk10;   // offset 0x10, unknown
    std::uint8_t  unk12;   // offset 0x12, unknown
    std::uint8_t  flag13;  // offset 0x13, flag byte
};
static_assert(offsetof(hkMemoryEntry, flag13) == 0x13, "hkMemoryEntry::flag13 offset");

class hkMemoryTracker
{
public:
    // Looks up the entry for a_key; returns null when there is none.
    void* FindEntry(void* a_key);

    bool* isBasicType(bool* a_out, void* a_key);
};
