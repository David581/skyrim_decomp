// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// StartSpellHelpers, DoneEffectGatherFunctor, Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectEntry, AllocatorFunctorBase, ArrayAllocatorFunctor, EffectArray, GrowArray, PushBack, TestBit, unk00, flags, data, capacity, pad0C, size, array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct ActiveEffectEntry
{
    std::uint8_t unk00[0x7C];  // 00
    std::uint32_t flags;       // 7C
};
static_assert(offsetof(ActiveEffectEntry, flags) == 0x7C, "ActiveEffectEntry::flags offset");

struct EffectArray;

class AllocatorFunctorBase
{
public:
    virtual ~AllocatorFunctorBase() {}
};

class ArrayAllocatorFunctor : public AllocatorFunctorBase
{
public:
    explicit ArrayAllocatorFunctor(EffectArray* a_array) : array(a_array) {}

    EffectArray* array;  // 08
};
static_assert(offsetof(ArrayAllocatorFunctor, array) == 0x08, "ArrayAllocatorFunctor::array offset");

std::int32_t GrowArray(std::uint32_t* a_size, AllocatorFunctorBase* a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

struct EffectArray
{
    void PushBack(ActiveEffectEntry* a_effect)
    {
        std::int32_t index;
        {
            ArrayAllocatorFunctor functor(this);
            index = GrowArray(&size, &functor, capacity, sizeof(ActiveEffectEntry*));
        }
        if (index != -1) {
            data[static_cast<std::uint32_t>(index)] = a_effect;
        }
    }

    ActiveEffectEntry** data;  // 00
    std::uint32_t capacity;    // 08
    std::uint32_t pad0C;       // 0C
    std::uint32_t size;        // 10
};
static_assert(offsetof(EffectArray, capacity) == 0x08, "EffectArray::capacity offset");
static_assert(offsetof(EffectArray, size) == 0x10, "EffectArray::size offset");

class StartSpellHelpers
{
public:
    class DoneEffectGatherFunctor
    {
    public:
        virtual std::uint32_t Visit(ActiveEffectEntry* a_effect);  // 00

        EffectArray array;  // 08
    };
};
static_assert(offsetof(StartSpellHelpers::DoneEffectGatherFunctor, array) == 0x08, "DoneEffectGatherFunctor::array offset");
