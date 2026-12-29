// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: community headers, sibling game-code names and bodies, symbol maps, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array, the table and the base classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathEventManager_1211840: STANDIN EXE_RTTI; the class is BSPathEventManager, here with the contents of its table
// CallbackList1211840, AddCallback, GetCallbacks, SetCallbacks, callbacks, nextID, a_request, a_list, a_size, previous, entry: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSTHashMap, NoOpPreviousValueFunctor, SetAtImpl, MemoryManager, BSTSingletonSDM, BSTEventSource, BSPathEvent: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTHashMap_3dad50.h"
#include "BSPathEventManager_1211670.h"

// The numbers of the callbacks that wait for one request; it lives in the engine's heap.
class CallbackList1211840 : public BSTArray<std::uint32_t, BSTArrayHeapAllocator>
{
public:
    using BSTArray<std::uint32_t, BSTArrayHeapAllocator>::BSTArray;

    // There is no operator delete of its own: a list whose constructor fails goes to the global sized one, the callee at 0x15a743c.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(CallbackList1211840) == 0x18, "CallbackList1211840 size");

// The manager with the contents of its table. The merged BSPathEventManager_1211750.h has the same members, but its table and its array
// have neither a lookup nor an insert.
class BSPathEventManager_1211840 :
    public BSTSingletonSDM<BSPathEventManager_1211840>,
    public BSTEventSource<BSPathEvent>
{
public:
    virtual ~BSPathEventManager_1211840();  // 00

    // Looks up the list of a request. False without one.
    bool GetCallbacks(const void* a_request, CallbackList1211840*& a_list) const
    {
        const auto* const entry = callbacks.Find(a_request);
        if (entry) {
            a_list = entry->second;
            return true;
        }
        return false;
    }

    // Stores the list of a request, passing the list by value.
    void SetCallbacks(const void* const& a_request, CallbackList1211840* a_list)
    {
        NoOpPreviousValueFunctor previous;
        callbacks.SetAtImpl(a_request, a_list, previous);
    }

    std::uint32_t AddCallback(const void* a_request);  // compared: 0x1211840

    BSTHashMap<const void*, CallbackList1211840*> callbacks;  // 68; SetAtImpl of its table is the callee at 0x1211bc0
    std::uint32_t                                 nextID;     // 98
};
static_assert(offsetof(BSPathEventManager_1211840, callbacks) == 0x68, "callbacks offset");
static_assert(offsetof(BSPathEventManager_1211840, nextID) == 0x98, "nextID offset");
