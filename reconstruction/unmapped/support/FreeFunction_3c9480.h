// Source exposure: mixed (the pinned image listing; community headers; Fallout 4 PDB hints and sibling sources through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThreadSlot_3c9480, ThreadSlots_3c9480, ThreadSlotsNode_3c9480, Function3c9480, SlotsOf, a_node, g_threadSlots_tls_0x668, g_threadSlotsList31e0460, kSlotsContext, kFree, next, slots, id, unk*: GUESS(low)
// AutoMemContext, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

constexpr std::uint32_t kSlotsContext = 0x68;

// One slot of a thread; it starts free.
struct ThreadSlot_3c9480
{
    static constexpr std::uint32_t kFree = 0xFFFFFFFF;

    ThreadSlot_3c9480() : id(kFree), unk04(0), unk08(nullptr), unk10(nullptr) {}

    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    void*         unk08;  // 08
    void*         unk10;  // 10
};
static_assert(sizeof(ThreadSlot_3c9480) == 0x18, "ThreadSlot_3c9480 size");

// The slots of one thread.
struct ThreadSlots_3c9480
{
    ThreadSlot_3c9480 slots[21];  // 000
};
static_assert(sizeof(ThreadSlots_3c9480) == 0x1F8, "ThreadSlots_3c9480 size");

// The slots of one thread as a member of the list of all threads.
struct ThreadSlotsNode_3c9480
{
    ThreadSlotsNode_3c9480() : next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    // The slots of a node; no node has no slots.
    static ThreadSlots_3c9480* SlotsOf(ThreadSlotsNode_3c9480* a_node) { return a_node ? &a_node->slots : nullptr; }

    ThreadSlotsNode_3c9480* next;   // 000
    ThreadSlots_3c9480      slots;  // 008
};
static_assert(sizeof(ThreadSlotsNode_3c9480) == 0x200, "ThreadSlotsNode_3c9480 size");

extern __declspec(thread) ThreadSlotsNode_3c9480* g_threadSlots_tls_0x668;
extern ThreadSlotsNode_3c9480*                    g_threadSlotsList31e0460;  // 0x31e0460

ThreadSlots_3c9480* Function3c9480();  // compared: 0x3c9480
