// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// CreditsMenu, CreditsMenu::Unk_03: CRASHLOGGER_PDB(59818@2026.10.24)
// EntrySource, ArrayAllocatorFunctor, ArrayBase, SmallArray, value, allocMem, grow, growSlot, pushBack, data, capacity, base, array: GUESS(low)
#pragma once

#include <cstdint>

struct EntrySource
{
    std::uint8_t pad00[0x84];
    std::uint16_t value;
};

struct SmallArray;

struct ArrayAllocatorFunctor
{
    explicit ArrayAllocatorFunctor(SmallArray* a) : owner(a) {}
    virtual void* allocMem(std::uint32_t count, std::uint32_t elemSize);
    virtual ~ArrayAllocatorFunctor() {}

    SmallArray* owner;
};

struct ArrayBase
{
    std::uint32_t grow(ArrayAllocatorFunctor* functor, std::uint32_t capacity, std::uint32_t elemSize);
};

struct SmallArray
{
    std::uint64_t pad00;
    std::uint16_t* data;
    std::uint32_t capacity;
    std::uint32_t pad14;
    ArrayBase base;

    std::uint32_t growSlot()
    {
        ArrayAllocatorFunctor functor(this);
        return base.grow(&functor, capacity, sizeof(std::uint16_t));
    }

    void pushBack(std::uint16_t val)
    {
        std::uint32_t idx = growSlot();
        data[idx] = val;
    }
};

class CreditsMenu
{
public:
    std::uint64_t pad00;
    SmallArray array;

    std::uint32_t Unk_03(EntrySource* source);
};
