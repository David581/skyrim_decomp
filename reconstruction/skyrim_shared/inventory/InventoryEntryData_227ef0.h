// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta, TESBoundObject, ExtraDataList, BSSimpleList, item, next, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager369a810, g_heapGuard369ac98, InitMemoryManager, boundObject, count, unk14: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// MemoryManager: STANDIN GUESS(low); the allocator object used here, with its once-init guard
class MemoryManager
{
public:
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_heapGuard369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

class TESBoundObject;
class ExtraDataList;

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_heapGuard369ac98 != 2) {
            InitMemoryManager(&g_memoryManager369a810, &g_heapGuard369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    // 00
    T item;
    // 08
    BSSimpleList* next;
};

class InventoryEntryData
{
public:
    InventoryEntryData(TESBoundObject* boundObject, std::int32_t count);

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(InventoryEntryData), "an inventory entry takes 0x18 bytes");
