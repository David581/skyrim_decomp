// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSBoneLODExtraData: EXE_RTTI
// BSFixedString, BSFixedString::BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBoneLODExtraData::ConstructEntriesfffea0, BoneLODEntryfffea0, distance, boneName, BoneLODListfffea0, entries, emptyText1b58020, BSFixedString::text: GUESS(low)
#pragma once

#include <cstdint>

// The image's shared empty string.
extern const char emptyText1b58020[];

class BSFixedString
{
public:
    BSFixedString(const char* text);

    // 00
    const char* text;
};

// One bone LOD record: a distance and a bone name, sixteen bytes.
struct BoneLODEntryfffea0
{
    BoneLODEntryfffea0() : distance(0), boneName(emptyText1b58020) {}

    // 00
    std::uint32_t distance;
    // 08
    BSFixedString boneName;
};
static_assert(0x10 == sizeof(BoneLODEntryfffea0), "bone LOD record is sixteen bytes");

struct BoneLODListfffea0
{
    // 00
    BoneLODEntryfffea0* entries;
};

class BSBoneLODExtraData
{
public:
    // Default-constructs count records in place, starting at index first.
    static void ConstructEntriesfffea0(BoneLODListfffea0* list, std::uint32_t first, std::uint32_t count);
};
