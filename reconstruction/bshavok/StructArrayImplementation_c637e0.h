// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation, StructArrayImplementation::setSize: CRASHLOGGER_PDB(59818@2026.10.24)
// StructArrayItem, StructArrayEntry, entries, entryCount, size, setItemSize: GUESS(low)
#pragma once

#include <cstdint>

struct StructArrayItem
{
    virtual ~StructArrayItem();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void setItemSize(std::int32_t newSize);
};

struct StructArrayEntry
{
    std::uint64_t key;
    StructArrayItem* item;
};

class StructArrayImplementation
{
public:
    std::uint64_t pad00[2];
    StructArrayEntry* entries;
    std::int32_t entryCount;
    std::uint32_t pad1C[3];
    std::int32_t size;

    void setSize(std::int32_t newSize);
};
