// Source exposure: mixed (the image's run-time type information; the pinned image listing; names from the 2013 linker map, Fallout 4 PDB names, community declarations, CrashLogger PDB names, public symbol names and sibling game-code names through the included headers).
// Code origin: written from the pinned image listing; the frame follows the merged SharedCache7c8730::FindOrLoad (unmapped/support/SharedCache7c8730.cpp, MIT) and the table walk FactoryManager_90a680::Find (unmapped/support/FreeFunction_90a680.h, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateActorHandler, its table walk after FactoryManager_90a680::Find of unmapped/support/FreeFunction_90a680.h (CC0-1.0); ShareObject, after ShareInto of unmapped/support/Map7c82f0.h (MIT)
// IHandlerFunctor: EXE_RTTI STANDIN; the base is the counted object that the map of the cache holds, the function for the event is left out; unmapped/support/FreeFunction_7c89f0.h only names the class
// HandlerCache7c8800, FindOrCreate, CreateActorHandler, ShareObject, a_target, a_incoming, previous, Entry, manager, handler, hash, entry, unk00, map, lock, a_key, a_out: GUESS(low)
// ActorHandlerManager_7c89f0, ActorHandlerTable_7c89f0, GetSingleton, table, pSentinel, pTable: from unmapped/support/FreeFunction_7c89f0.h, labelled there
// Map7c83c0, HashKeyce25f0, BSTSmartPointer, CountedObject, NoOpPreviousValueFunctor, BSSpinLock, BSSpinLockGuard: from unmapped/support/Map7c83c0.h, bscore/BSSpinLockGuard_199fa0.h and their headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "unmapped/support/FreeFunction_7c89f0.h"
#include "unmapped/support/Map7c83c0.h"

// Handles one kind of event for an actor. It is shared by a count.
template <>
class IHandlerFunctor<Actor, BSFixedStringCI> : public CountedObject
{
};

// Asks the maker that is registered under a name for a new handler of actor events. Null when no maker has the name.
inline IHandlerFunctor<Actor, BSFixedStringCI>* CreateActorHandler(const void* const& a_key)
{
    typedef ActorHandlerTable_7c89f0::EntryType Entry;

    IHandlerFunctor<Actor, BSFixedStringCI>* handler = nullptr;
    const ActorHandlerManager_7c89f0& manager = ActorHandlerManager_7c89f0::GetSingleton();

    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    if (manager.table.pTable) {
        const Entry* entry = &manager.table.pTable[hash & (manager.table.uiSize - 1)];
        if (entry->pNext) {
            const void* const key = a_key;
            do {
                if (entry->Key.value == key) {
                    if (entry->Value) {
                        handler = entry->Value->Create();
                    }
                    break;
                }
                entry = entry->pNext;
            } while (entry != manager.table.pSentinel);
        }
    }
    return handler;
}

// Makes a_target hold a_incoming and gives up the object it held. ShareInto of Map7c82f0.h does the same from another
// counted pointer.
inline void ShareObject(BSTSmartPointer<CountedObject>& a_target, CountedObject* a_incoming)
{
    CountedObject* const previous = a_target.ptr;
    if (a_incoming != previous) {
        if (a_incoming) {
            // the count is shared across threads
            _InterlockedIncrement(&a_incoming->refCount);
        }
        a_target.ptr = a_incoming;
        if (previous && previous->DecRef() == 0) {
            delete previous;
        }
    }
}

// The handlers of actor events that were made so far, kept for the next request.
class HandlerCache7c8800
{
public:
    // Finds the handler of a_key, or makes it and keeps it. False if there is none.
    bool FindOrCreate(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out);  // compared: 0x7c8800

    std::uint64_t unk00[3];  // 00
    Map7c83c0     map;       // 18
    BSSpinLock    lock;      // 48
};
static_assert(offsetof(HandlerCache7c8800, map) == 0x18, "map offset");
static_assert(offsetof(HandlerCache7c8800, lock) == 0x48, "lock offset");
