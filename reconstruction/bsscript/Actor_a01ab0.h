// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::RemoveFromAllFactions, RemoveFromAllFactions: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_a01ab0, IVirtualMachine_a01ab0, TESFaction_a01ab0, TESActorBaseData_a01ab0, TESNPC_a01ab0, ExtraFactionChanges_a01ab0, ExtraDataList_a01ab0, ArraySize_a01ab0, SmallFactionArray_a01ab0, TestBit_a01ab0, CollectFactions_a01ab0, AddChange, GetActorBase, InvalidateCache, AddFaction, ClearFactions, GetFactionChanges, AddFactionChanges, Deallocate, data, begin, end, size, capacityAndFlags, heapData, inlineData, count, actorBaseData, flags38, factions70, baseObject, extraList, unk00, unk08, unk3C, unk48, Slot00 to Slot09: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class IVirtualMachine_a01ab0;
class TESFaction_a01ab0;

// Tests whether bit a_bit is set in flag word a_flags.
inline bool TestBit_a01ab0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class ArraySize_a01ab0
{
public:
    ArraySize_a01ab0();
    ~ArraySize_a01ab0();

    std::uint32_t size;  // 00
};

class SmallFactionArray_a01ab0
{
public:
    // Initializes an empty small-buffer array with the inline-storage flag set.
    SmallFactionArray_a01ab0() : capacityAndFlags(0x80000000u), count() {}

    // Frees heap storage if spilled and resets the element count.
    ~SmallFactionArray_a01ab0()
    {
        if (data()) {
            Deallocate();
            count.size = 0;
        }
    }

    // Returns a pointer to the active backing buffer (inline or heap).
    TESFaction_a01ab0** data()
    {
        return static_cast<std::int32_t>(capacityAndFlags) < 0 ? inlineData : heapData;
    }

    // Returns a pointer to the first element, or null when empty.
    TESFaction_a01ab0** begin()
    {
        return count.size == 0 ? nullptr : data();
    }

    // Returns a one-past-end pointer, or null when empty.
    TESFaction_a01ab0** end()
    {
        return count.size == 0 ? nullptr : ((capacityAndFlags >> 31) ? inlineData : heapData) + count.size;
    }

    void Deallocate();

    std::uint32_t capacityAndFlags;  // 000
    union
    {
        TESFaction_a01ab0** heapData;        // 008
        TESFaction_a01ab0* inlineData[128];  // 008
    };
    ArraySize_a01ab0 count;  // 408
};
static_assert(offsetof(SmallFactionArray_a01ab0, heapData) == 0x08, "heapData offset mismatch");
static_assert(offsetof(SmallFactionArray_a01ab0, count) == 0x408, "count offset mismatch");

class TESActorBaseData_a01ab0
{
public:
    void AddFaction(TESFaction_a01ab0* a_faction, std::int8_t a_rank);
};

class TESNPC_a01ab0
{
public:
    std::uint8_t unk00[48];                // 00
    TESActorBaseData_a01ab0 actorBaseData;   // 30
    std::uint8_t unk31[7];                // 31
    std::uint32_t flags38;                   // 38
    std::uint8_t unk3C[52];                // 3C
    std::uint8_t factions70[16];           // 70
};
static_assert(offsetof(TESNPC_a01ab0, actorBaseData) == 0x30, "actorBaseData offset mismatch");
static_assert(offsetof(TESNPC_a01ab0, flags38) == 0x38, "flags38 offset mismatch");
static_assert(offsetof(TESNPC_a01ab0, factions70) == 0x70, "factions70 offset mismatch");

class ExtraFactionChanges_a01ab0
{
public:
    void ClearFactions(TESNPC_a01ab0* a_base);
};

class ExtraDataList_a01ab0
{
public:
    ExtraFactionChanges_a01ab0* GetFactionChanges();
    void AddFactionChanges();

    std::uint8_t unk00[24];  // 00
};

class Actor_a01ab0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);

    TESNPC_a01ab0* GetActorBase();
    void InvalidateCache();
    static void RemoveFromAllFactions(IVirtualMachine_a01ab0* a_vm, std::uint32_t a_stackId, Actor_a01ab0* a_self);

    std::uint8_t unk08[56];         // 08
    TESNPC_a01ab0* baseObject;        // 40
    std::uint8_t unk48[40];         // 48
    ExtraDataList_a01ab0 extraList;   // 70
};
static_assert(offsetof(Actor_a01ab0, baseObject) == 0x40, "baseObject offset mismatch");
static_assert(offsetof(Actor_a01ab0, extraList) == 0x70, "extraList offset mismatch");

void CollectFactions_a01ab0(SmallFactionArray_a01ab0* a_out, void* a_factions);
