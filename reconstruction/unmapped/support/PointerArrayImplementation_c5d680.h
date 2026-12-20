// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// PointerArrayImplementation, PointerArrayImplementation::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// PointerArrayBase, RefCountedOwner, ArrayStorage, a_ownerData, a_refOwner: GUESS(low)
#pragma once

#include <cstdint>

struct RefCountedOwner
{
    std::uint32_t pad00[3];
    std::uint32_t refCount;
};

struct ArrayStorage
{
    ArrayStorage()
        : data(0),
          size(0),
          capacityAndFlags(0x80000000U)
    {
    }

    std::uint64_t data;
    std::uint32_t size;
    std::uint32_t capacityAndFlags;
};

class PointerArrayBase
{
public:
    PointerArrayBase()
        : memSizeAndFlags(0xFFFF)
    {
    }
    virtual ~PointerArrayBase();

    std::uint64_t memSizeAndFlags;
    ArrayStorage storage;
};

class PointerArrayImplementation : public PointerArrayBase
{
public:
    PointerArrayImplementation(void* a_ownerData, RefCountedOwner* a_refOwner);
    ~PointerArrayImplementation() override;

    void* ownerData;
    RefCountedOwner* refOwner;
};
