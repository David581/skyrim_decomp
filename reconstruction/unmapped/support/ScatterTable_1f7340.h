// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers, sibling game-code names and sibling-build symbol names through the included shared headers).
// Code origin: reconstruction from the pinned image listing; ClearEach follows Table_66c880::ClearEach of the merged unmapped/support/FreeFunction_66c880.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ClearEach and ReleaseEntries, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0), as templates over the table; ObjectPointer1f7340::~ObjectPointer1f7340 has the form of RefPtr_66c880 there
// ScatterTable_1f7340, ScatterTableTraits_1f7340, Entry_1f7340, EntryType, Key, Value, pNext, pSentinel, unk18, pTable: GUESS(low) STANDIN; the table at 0x10 in BGSMultiTechniqueAttach. The merged ScatterTableTraits_1f7430.h has the insertion for the same kind of table, but its key type declares no destructor
// ObjectPointer1f7340, object: GUESS(low) STANDIN; a merged NiPointer cannot stand here, because this header is also used next to the NiPointer of CellLoaderTask_2a12e0.h
// BGSMultiTechniqueAttach: EXE_RTTI; only named in the line above
// ClearEach, ReleaseEntries, Visitor, Table, Entry, a_table, a_visitor, a_release, a_block, a_entry, a_value, entry, left: GUESS(low)
// BSTScatterTableKernel, uiSize, uiFree, uiLastFree, MemoryManager, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"

// Gives the block of entries of a table back to the process allocator.
inline void ReleaseEntries(void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Hands every used entry of a table to the visitor, marks it unused and destroys its key and value. On request it also gives
// the block of entries back. The table then counts all the places it still has as free. Without a block it is set to no places.
template <class Table, class Visitor>
inline void ClearEach(Table& a_table, Visitor a_visitor, bool a_release)
{
    auto* entry = a_table.pTable;
    if (entry) {
        std::uint32_t left = a_table.uiSize;
        while (left--) {
            if (entry->pNext) {
                using Entry = typename Table::EntryType;
                a_visitor(entry, &entry->Value);
                entry->pNext = nullptr;
                entry->~Entry();
            }
            ++entry;
        }
        if (a_release) {
            ReleaseEntries(a_table.pTable);
            a_table.uiSize = 0;
            a_table.pTable = nullptr;
        }
        a_table.uiFree = a_table.uiSize;
        a_table.uiLastFree = a_table.uiSize;
    } else {
        a_table.uiSize = 0;
        a_table.uiFree = 0;
        a_table.uiLastFree = 0;
    }
}

// Holds one reference to a counted object.
class ObjectPointer1f7340
{
public:
    // Drops the reference.
    ~ObjectPointer1f7340()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    NiRefObject* object;  // 00
};

// An entry of the table: in use while pNext is set.
struct Entry_1f7340
{
    ObjectPointer1f7340 Key;    // 00
    std::uint64_t       Value;  // 08
    Entry_1f7340*       pNext;  // 10
};
static_assert(sizeof(Entry_1f7340) == 0x18, "Entry_1f7340 size");

// The entry type for the kernel.
struct ScatterTableTraits_1f7340
{
    using EntryType = Entry_1f7340;
};

// A hash table from a counted object to a 64-bit value.
class ScatterTable_1f7340 : public BSTScatterTableKernel<ScatterTableTraits_1f7340>
{
public:
    // What is called with each used entry.
    using Visitor = void (*)(Entry_1f7340* a_entry, std::uint64_t* a_value);

    Entry_1f7340* pSentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry_1f7340* pTable;     // 20
};
static_assert(offsetof(ScatterTable_1f7340, pTable) == 0x20, "ScatterTable_1f7340::pTable offset");
static_assert(sizeof(ScatterTable_1f7340) == 0x28, "ScatterTable_1f7340 size");
