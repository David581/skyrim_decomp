// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, formFlags, spinLock, references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2c5160, Function1b4d80, Function2cbef0, ReferenceTable2c5160, ReferenceSlot2c5160, ReferenceSlotBlock2c5160, ReferenceEntries2c5160, reference, next, blockHeader, slots, slotCount, freeCount, lastFree, chainEnd, block, entries, ReferenceVisitor2c5160, VisitorInvoker2c5160, ForEachReference, ForEachImpl, Visitor, table, target, visitor: GUESS(low)
// CellLock2c5160, baseForm, unk00, unk14, unkB8, TESForm: GUESS(low)
// g_form21a3690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
extern TESForm* g_form21a3690;

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];
    TESForm*     baseForm;
};

class CellLock2c5160
{
public:
    void Function1b4d80(std::uint32_t spinCount);
};

struct ReferenceVisitor2c5160
{
    TESObjectREFR*& target;

    void operator()(void* entry) const;
};

template <class Visitor>
struct VisitorInvoker2c5160
{
    Visitor* visitor;
};

// One slot of the reference set: the reference and the next slot in its chain.
struct ReferenceSlot2c5160
{
    // 00
    TESObjectREFR* reference;
    // 08
    ReferenceSlot2c5160* next;
};

// The heap allocator part of the set: the slot block.
struct ReferenceSlotBlock2c5160
{
    // 00
    std::uint64_t blockHeader;
    // 08
    ReferenceSlot2c5160* slots;
};

// The set's counters, end marker and slot block; the walk takes this part, eight bytes into the table.
struct ReferenceEntries2c5160
{
    template <class Invoker>
    void ForEachImpl(Invoker& invoker);

    // 00 (table +08)
    std::uint32_t unk00;
    // 04 (table +0C): number of slots
    std::uint32_t slotCount;
    // 08 (table +10): number of free slots
    std::uint32_t freeCount;
    // 0C (table +14): last free index
    std::uint32_t lastFree;
    // 10 (table +18): the chain end marker
    const ReferenceSlot2c5160* chainEnd;
    // 18 (table +20)
    ReferenceSlotBlock2c5160 block;
};
static_assert(0x28 == sizeof(ReferenceEntries2c5160), "the walked part of the set spans 0x28 bytes");

// The cell's reference set, modelled only as far as its layout.
class ReferenceTable2c5160
{
public:
    template <class Visitor>
    void ForEachReference(Visitor& visitor)
    {
        VisitorInvoker2c5160<Visitor> invoker{ &visitor };
        entries.ForEachImpl(invoker);
    }

    // 00
    std::uint64_t unk00;
    // 08
    ReferenceEntries2c5160 entries;
};
static_assert(0x30 == sizeof(ReferenceTable2c5160), "the reference table spans 0x30 bytes");

class TESObjectCELL
{
public:
    // Locks the cell, visits every stored reference against the given one, then finishes the update.
    void Function2c5160(TESObjectREFR* ref);

    void Function2cbef0();

    std::uint8_t       unk00[0x10];
    std::uint32_t      formFlags;
    std::uint8_t       unk14[0x88 - 0x14];
    ReferenceTable2c5160  references;
    std::uint8_t       unkB8[0x120 - 0xB8];
    CellLock2c5160        spinLock;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "the cell lock sits at 0x120");
