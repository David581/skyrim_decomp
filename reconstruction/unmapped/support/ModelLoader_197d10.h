// Source exposure: mixed (the pinned image listing; community headers and names from the 2013 linker map through the included headers; sibling sources and public symbol names through the included headers; CrashLogger PDB boundaries through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelLoader_197d10, Function197d10, TaskMap_197d10, Function19dfa0, Request_197d10, TaskPtr_197d10, state9A, tasks08, tasks38, tasks68, lock98, lockA0, unk*, g_ioManager331f570, a_request, a_key, a_task: GUESS(low)
// Table19cb50, RefPtr19cb50, Value19cb50, Value19cc20: from unmapped/support/Table19cb50.h, labelled there
// Functionfc2e10, IOManager_fc2e10, Task_fc2e10: from unmapped/support/FreeFunction_fc2e10.h, labelled there
// BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_fc2e10.h"
#include "Table19cb50.h"

// Looks a key up and shares its value. Repeated here because the compared function was compiled with this body in view.
template <class Ptr>
// noinline: the image calls both lookups, at 0x19cc20 and 0x19cb50, and does not expand them here
__declspec(noinline) bool Table19cb50<Ptr>::Lookup(const std::uint32_t& a_key, Ptr& a_out) const
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (this->table.entries) {
        const auto* entry = &this->table.entries[hash & (this->table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != this->table.sentinel);
        }
    }
    return found;
}

extern IOManager_fc2e10* g_ioManager331f570;  // 0x331f570

// What asked for the model; only its state is known here.
struct Request_197d10
{
    std::uint8_t unk00[0x9A];  // 00
    std::uint8_t state9A;      // 9A
};
static_assert(offsetof(Request_197d10, state9A) == 0x9A, "Request_197d10::state9A offset");

// The merged RefPtr19cb50 has neither constructors nor a destructor.
template <class T>
struct TaskPtr_197d10 : RefPtr19cb50<T>
{
    TaskPtr_197d10() { this->ptr = nullptr; }
    explicit TaskPtr_197d10(T* a_task)
    {
        this->ptr = a_task;
        if (this->ptr) {
            this->ptr->IncRefCount();
        }
    }
    ~TaskPtr_197d10()
    {
        if (this->ptr) {
            this->ptr->DecRefCount();
        }
    }
};

// The table of the tasks that can be taken out by key.
class TaskMap_197d10
{
public:
    void Function19dfa0(const std::uint32_t& a_key);  // 0x19dfa0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// The merged ModelLoader gives the tables other types and lacks the first two of them.
class ModelLoader_197d10
{
public:
    void Function197d10(Request_197d10* a_request, const std::uint32_t& a_key, Value19cc20* a_task);  // compared: 0x197d10

    std::uint64_t                          unk00;    // 00
    Table19cb50<RefPtr19cb50<Value19cc20>> tasks08;  // 08
    TaskMap_197d10                         tasks38;  // 38
    Table19cb50<RefPtr19cb50<Value19cb50>> tasks68;  // 68
    BSReadWriteLock                        lock98;   // 98
    BSReadWriteLock                        lockA0;   // A0
};
static_assert(offsetof(ModelLoader_197d10, tasks38) == 0x38, "ModelLoader_197d10::tasks38 offset");
static_assert(offsetof(ModelLoader_197d10, tasks68) == 0x68, "ModelLoader_197d10::tasks68 offset");
static_assert(offsetof(ModelLoader_197d10, lock98) == 0x98, "ModelLoader_197d10::lock98 offset");
static_assert(offsetof(ModelLoader_197d10, lockA0) == 0xA0, "ModelLoader_197d10::lockA0 offset");
