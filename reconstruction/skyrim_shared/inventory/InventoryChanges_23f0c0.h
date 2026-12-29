// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources in included headers).
// Code origin: adapted: the FindEntry inline body is this project's own InventoryChanges_23bcd0.h one; the rest is original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, TESObjectREFR, BSSimpleList::empty, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, ExtraDataList, TESBoundObject, EnchantmentItem, BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::EnchantObject, ExtraDataList::GetCount, ExtraDataList::SetCount, ExtraDataList::SetEnchantment, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::Check2343b0: GUESS(low); the name the merged skyrim_shared/refs/TESObjectREFR_2e8440.h gives this callee
// a_formID, g_memoryManager369a810, g_heapGuard369ac98, HeapObject, ExtraDataList::Function159ec0, InventoryEntryData::Function228290, unk00, unk14, a_object, a_extra, a_enchantment, a_charge, a_removeOnUnequip, a_unk01, a_source, a_count, a_size, a_alignment, a_alignmentRequired, a_guard, a_item, a_unused, a_refFormID, searching, node, entry, extraNode, extra, ref: GUESS(low)
// SimpleListNode_234120, ExtraDataList_234120, Ref_234120, GetRefHandle: from unmapped/support/FreeFunction_234120.h, labelled there
// InventoryChanges::FindEntry: from this project's own reconstruction/skyrim_shared/inventory/InventoryChanges_23bcd0.h
// Adapted bodies: InventoryChanges::FindEntry, from this project's own reconstruction/skyrim_shared/inventory/InventoryChanges_23bcd0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_234120.h"

class EnchantmentItem;
class TESObjectREFR;
class TESBoundObject;

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* a_guard);
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_heapGuard369ac98;

// Objects of these types are allocated through the memory manager, set up on first use.
struct HeapObject
{
    static void* operator new(std::size_t a_size)
    {
        if (g_heapGuard369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_heapGuard369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }
};

// The handle lookup of the list comes from the merged FreeFunction_234120.h view.
class ExtraDataList : public ExtraDataList_234120, public HeapObject
{
public:
    ExtraDataList();  // callee at 0x157420

    std::int16_t GetCount() const;                                                                   // callee at 0x1648f0
    void         SetCount(std::uint16_t a_count);                                                    // callee at 0x160760
    void         Function159ec0(ExtraDataList* a_source);                                            // callee at 0x159ec0
    void         SetEnchantment(EnchantmentItem* a_enchantment, std::uint16_t a_charge, bool a_removeOnUnequip);  // callee at 0x173170

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList : public HeapObject
{
public:
    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    explicit BSSimpleList(T a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    // True for a head node that holds nothing.
    bool empty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class InventoryEntryData : public HeapObject
{
public:
    InventoryEntryData(TESBoundObject* a_object, std::int32_t a_count);  // callee at 0x227ef0

    void Function228290(ExtraDataList* a_extra, bool a_unk01);  // callee at 0x228290

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference. (The project's own accepted InventoryChanges_23bcd0.h body.)
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        BSSimpleList<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->next;
            }
        }
        if (!node) {
            return nullptr;
        }

        InventoryEntryData* const entry = node->item;
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (BSSimpleList<ExtraDataList_234120*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList_234120* const extra = extraNode->item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    // Puts the enchantment on one item of the object, splitting it off a stack if need be.
    ExtraDataList* EnchantObject(TESBoundObject* a_object, ExtraDataList* a_extra, EnchantmentItem* a_enchantment, std::uint16_t a_charge);  // compared: 0x23f0c0

    // Whether the inventory has the object with this form ID, or a reference with it.
    bool Check2343b0(std::uint32_t a_formID);  // compared: 0x2343b0

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges::entryList offset");
