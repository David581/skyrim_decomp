// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: adapted from the Fallout 4 decompilation, the function cited below, and corrected to the pinned image listing; the factory follows the merged units on the same tables.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:2063 resembles BranchData::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:2136
// BGSProcedureTreeBranch, BGSProcedureTreeConditionalItem, IProcedureTreeItem: EXE_RTTI
// BSFixedString, BSFixedString::data, TESForm, CRC32Calculator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSProcedureTreeBranch::children: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; there the array is named conditions
// Copy, GetName, GetData, SetData, HasData, BranchData, uiFlags, ItemArray, Reserve, Push: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TreeItemCreator, TreeItemCreator::Create, TreeItemTable, TreeItemFactory, TreeItemTable::Entry, TreeItemTable::Entry::name, TreeItemTable::Entry::creator, TreeItemTable::Entry::next, capacity, freeCount, lastFree, sentinel, storage, entries, GetCreator, GetSingleton: GUESS(low); as in the merged BGSPackageDataRef_454090.h and FreeFunction_454a40.h
// TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the name of the class
// CopyFrom4a6ab0, g_tableEnd20b10ac, Slot*, unk*, value*, kTableSize, kTreeContext, instance, crc, entry, size, allocSize, index, a_*: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3c39c0.h; AutoMemContext, MemoryManager: from the included headers; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"

class TESForm;

class BSFixedString
{
public:
    const char* data;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// What a branch may carry besides its children.
struct BranchData
{
    BranchData() : value00(0), value08(0), value0C(0) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t value00;  // 00
    std::uint32_t value08;  // 08
    std::uint8_t  value0C;  // 0C
};
static_assert(sizeof(BranchData) == 0x10, "BranchData size");

// One item of a procedure tree.
class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();  // 00
    virtual void Copy(const IProcedureTreeItem* a_other, TESForm* a_owner);  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual const BSFixedString& GetName() const;  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual const BranchData* GetData() const;  // 0D
    virtual void SetData(BranchData* a_data);  // 0E
    virtual bool HasData() const;  // 0F
};

// Makes items of one kind.
class TreeItemCreator
{
public:
    virtual ~TreeItemCreator();  // 00
    virtual IProcedureTreeItem* Create();  // 01
};

extern std::uint32_t g_tableEnd20b10ac;  // data at 0x20b10ac, the end of every chain of the table

// The creators of tree items by name, with room for all of them in the object.
struct TreeItemTable
{
    struct Entry
    {
        BSFixedString    name;     // 00
        TreeItemCreator* creator;  // 08
        Entry*           next;     // 10
    };

    static constexpr std::size_t kTableSize = 32;

    std::uint32_t unk00;                                // 000
    std::uint32_t capacity;                             // 004
    std::uint32_t freeCount;                            // 008
    std::uint32_t lastFree;                             // 00C
    void*         sentinel;                             // 010
    std::uint8_t  storage[kTableSize * sizeof(Entry)];  // 018
    Entry*        entries;                              // 318
};
static_assert(sizeof(TreeItemTable) == 0x320, "TreeItemTable size");

class TreeItemFactory
{
public:
    // The one factory, made on first use.
    static TreeItemFactory& GetSingleton()
    {
        static TreeItemFactory instance;
        return instance;
    }

    // Starts with an empty table.
    TreeItemFactory() : table()
    {
        table.capacity = 0;
        table.freeCount = 0;
        table.lastFree = 0;
        table.sentinel = &g_tableEnd20b10ac;
        table.entries = nullptr;
    }
    ~TreeItemFactory();  // declared only; it runs when the program ends

    // Finds the creator of a kind. Null if there is none.
    TreeItemCreator* GetCreator(const BSFixedString& a_name) const
    {
        std::uint32_t crc;
        CRC32Calculator::SizeOf64(crc, reinterpret_cast<std::uint64_t>(a_name.data));
        if (table.entries) {
            const TreeItemTable::Entry* entry = &table.entries[crc & (table.capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->name.data == a_name.data) {
                        return entry->creator;
                    }
                    entry = entry->next;
                } while (entry != table.sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unk000;  // 000
    TreeItemTable table;   // 008
};
static_assert(sizeof(TreeItemFactory) == 0x328, "TreeItemFactory size");

class TESCondition
{
public:
    void CopyFrom4a6ab0(const TESCondition& a_other, TESForm* a_owner);  // callee at 0x4a6ab0

    void* unk00;  // 00
};

class BGSProcedureTreeConditionalItem : public IProcedureTreeItem
{
public:
    TESCondition condition;  // 08
};
static_assert(sizeof(BGSProcedureTreeConditionalItem) == 0x10, "BGSProcedureTreeConditionalItem size");

// The items below a branch.
class ItemArray : public BSTArray<IProcedureTreeItem*, BSTArrayHeapAllocator>
{
public:
    // Makes room for a number of further items.
    void Reserve(std::uint32_t a_count)
    {
        const std::uint32_t size = _size;
        const std::uint32_t allocSize = QAllocSize();
        if (size + a_count > allocSize) {
            SetAllocSize(size + a_count);
        }
    }

    // Appends an item without a look at whether there was room.
    void Push(IProcedureTreeItem* a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(IProcedureTreeItem*));
        QBuffer()[index] = a_item;
    }
};

// An item with items below it.
class BGSProcedureTreeBranch : public BGSProcedureTreeConditionalItem
{
public:
    void Copy(const IProcedureTreeItem* a_other, TESForm* a_owner) override;  // 01, compared: 0x48a990

    ItemArray     children;  // 10
    std::uint32_t uiFlags;   // 28
};
static_assert(offsetof(BGSProcedureTreeBranch, uiFlags) == 0x28, "BGSProcedureTreeBranch::uiFlags offset");
