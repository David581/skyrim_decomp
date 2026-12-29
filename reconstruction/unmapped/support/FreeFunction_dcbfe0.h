// Source exposure: binary-analysis (pinned image listing, merged FreeFunction_dcc2c0.h iterator and ObjectInterface_cf6f90 slot removal)
// Code origin: original reconstruction from the pinned image, following FreeFunction_dcc2c0.h iterator and ObjectInterface_cf6f90 slot removal
// SPDX-License-Identifier: CC0-1.0
// ReleaseTableChildren, countMask, visited, inRing, registered, prev, next, flags, slot, Release, IsRegistered, InRing, root, RemoveSlot, node, owner, collector, it, ReleaseBase: GUESS(low)
// IsEnd, Advance, BeginConst, Begin, next00, key08, node18, entryCount00, sizeMask08, entries10, data00, table, index, a_table, a_index, a_other, idx, data: GUESS(low)
// GcNode_dcbfe0, Collector_dcbfe0, ChildOwner_dcbfe0, HashEntry_dcbfe0, TableData_dcbfe0, Table_dcbfe0, TableConstIter_dcbfe0, TableIter_dcbfe0: GUESS(low) STANDIN
// ObjectInterface_cf6f90, slots, freeHead, Resize_cf71c0: declared and labelled in thirdparty/scaleform/ObjectInterface_cf6f90.h
#pragma once

#include "../../thirdparty/scaleform/ObjectInterface_cf6f90.h"

struct GcNode_dcbfe0
{
    static constexpr unsigned countMask = 0x03ffffff;
    static constexpr unsigned visited = 0x04000000;
    static constexpr unsigned inRing = 0x08000000;
    static constexpr unsigned registered = 0x80000000;

    char unk00[8];
    GcNode_dcbfe0* prev;
    unsigned flags;
    char unk14[4];
    union {
        unsigned slot;
        GcNode_dcbfe0* next;
    };

    void Release();  // callee at 0xcf6c80

    // Check whether the collector has registered this node in its slot array.
    bool IsRegistered() const { return (flags >> 31) & 1; }

    // Check whether a ring link already occupies the node's slot storage.
    bool InRing() const { return (flags >> 27) & 1; }
};

struct Collector_dcbfe0 : ObjectInterface_cf6f90
{
    char unk38[0x20];
    GcNode_dcbfe0* root;

    // Return an unpinned slot to the free list or trim the final slot.
    void RemoveSlot(GcNode_dcbfe0* node)
    {
        if (node->IsRegistered() && !node->InRing()) {
            if (node->slot + 1 != slots.size) {
                slots[node->slot] = (freeHead << 1) | 1;
                freeHead = node->slot;
            } else {
                slots.Resize_cf71c0(node->slot);
            }
            node->flags &= ~GcNode_dcbfe0::registered;
            if (!node->InRing()) {
                node->slot = 0xffffffff;
            }
        }
    }
};

struct HashEntry_dcbfe0
{
    std::int64_t   next00;  // 00
    std::uint64_t  key08;   // 08
    std::uint64_t  unk10;   // 10
    GcNode_dcbfe0* node18;  // 18
};
static_assert(offsetof(HashEntry_dcbfe0, node18) == 0x18, "HashEntry_dcbfe0::node18 offset");
static_assert(sizeof(HashEntry_dcbfe0) == 0x20, "HashEntry_dcbfe0 size");

struct TableData_dcbfe0
{
    std::uint64_t    entryCount00;  // 00
    std::uint64_t    sizeMask08;    // 08
    HashEntry_dcbfe0 entries10[1];  // 10
};
static_assert(offsetof(TableData_dcbfe0, sizeMask08) == 0x08, "TableData_dcbfe0::sizeMask08 offset");
static_assert(offsetof(TableData_dcbfe0, entries10) == 0x10, "TableData_dcbfe0::entries10 offset");

struct Table_dcbfe0;

struct TableConstIter_dcbfe0
{
    // Represent the end of a walk over an unallocated table.
    TableConstIter_dcbfe0() : table(nullptr), index(0) {}

    // Start the walk at the supplied bucket index.
    TableConstIter_dcbfe0(const Table_dcbfe0* a_table, std::int64_t a_index) : table(a_table), index(a_index) {}

    bool IsEnd() const;
    void Advance();

    const Table_dcbfe0* table;  // 00
    std::int64_t        index;  // 08
};
static_assert(sizeof(TableConstIter_dcbfe0) == 0x10, "TableConstIter_dcbfe0 size");

struct TableIter_dcbfe0 : TableConstIter_dcbfe0
{
    // Use the base iterator's end position for an empty walk.
    TableIter_dcbfe0() = default;

    // Preserve the bucket position found by the const lookup.
    TableIter_dcbfe0(const TableConstIter_dcbfe0& a_other) : TableConstIter_dcbfe0(a_other) {}
};
static_assert(sizeof(TableIter_dcbfe0) == 0x10, "TableIter_dcbfe0 size");

struct Table_dcbfe0
{
    // Find the first occupied bucket or return the end iterator.
    TableConstIter_dcbfe0 BeginConst() const
    {
        if (data00 == nullptr) {
            return TableConstIter_dcbfe0();
        }
        std::uint64_t idx = 0;
        while (idx <= data00->sizeMask08 && data00->entries10[idx].next00 == -2) {
            ++idx;
        }
        return TableConstIter_dcbfe0(this, static_cast<std::int64_t>(idx));
    }

    // Start a mutable walk at the first occupied bucket.
    TableIter_dcbfe0 Begin() const
    {
        return TableIter_dcbfe0(BeginConst());
    }

    TableData_dcbfe0* data00;  // 00
};

// A missing table and an exhausted index both end the walk.
inline bool TableConstIter_dcbfe0::IsEnd() const
{
    return table == nullptr || table->data00 == nullptr ||
           index > static_cast<std::int64_t>(table->data00->sizeMask08);
}

// Move past empty buckets to the next live entry.
inline void TableConstIter_dcbfe0::Advance()
{
    const TableData_dcbfe0* const data = table->data00;
    if (index <= static_cast<std::int64_t>(data->sizeMask08)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= data->sizeMask08 && data->entries10[index].next00 == -2) {
            ++index;
        }
    }
}

struct ChildOwner_dcbfe0
{
    char unk00[0x70];
    Table_dcbfe0 table;

    void ReleaseBase(Collector_dcbfe0* collector);  // callee at 0xd0fee0
};

void ReleaseTableChildren(ChildOwner_dcbfe0* owner, Collector_dcbfe0* collector);
