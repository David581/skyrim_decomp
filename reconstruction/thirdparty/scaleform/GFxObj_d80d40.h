// Source exposure: mixed (pinned image, CrashLogger name, community declarations via GString_cff530.h).
// Code origin: revised from project PR #5463 with a table iterator as in LoadTaskData_d7d900.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetResource: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxObj_d80d40, ResourceHandle_d80d40, HashEntry_d80d40, HashTable_d80d40, ExportMap_d80d40, SharedData_d80d40, ConditionalLock_d80d40, BindData_d80d40, MovieData_d80d40: GUESS(low) STANDIN; partial views of the movie and its export table
// Resolve, NameKey, Iterator, FindIndex, Find, Get, IsAtEnd: GUESS(low); inferred from the table lookup and handle resolution
#pragma once

#include "GString_cff530.h"

struct ResourceHandle_d80d40
{
    // Resolves the resource handle against bindStates (out of line).
    void* Resolve(void* bindStates);

    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct HashEntry_d80d40
{
    std::intptr_t next;
    std::size_t hash;
    GString key;
    ResourceHandle_d80d40 handle;
};
static_assert(sizeof(HashEntry_d80d40) == 0x28, "HashEntry_d80d40 is 0x28 bytes");

struct HashTable_d80d40
{
    std::size_t entryCount;
    std::intptr_t sizeMask;

    // The entry array follows the table header.
    HashEntry_d80d40& Get(std::intptr_t index)
    {
        return reinterpret_cast<HashEntry_d80d40*>(this + 1)[index];
    }
};
static_assert(offsetof(HashTable_d80d40, sizeMask) == 0x8, "sizeMask at 0x8");
static_assert(sizeof(HashTable_d80d40) == 0x10, "entries at 0x10");

struct ExportMap_d80d40
{
    struct NameKey
    {
        const GString* name;
    };

    // Locate an export by name.
    std::intptr_t FindIndex(const NameKey& key);

    struct Iterator
    {
        ExportMap_d80d40* owner;
        std::intptr_t index;

        // Check the lookup result and the bounds of its table.
        bool IsAtEnd() const { return index < 0 || !owner || !owner->table || index > owner->table->sizeMask; }

        // Access the resource handle for an entry found by name.
        ResourceHandle_d80d40& Get() const { return owner->table->Get(index).handle; }
    };

    // The index of a missing name is negative.
    Iterator Find(const NameKey& key)
    {
        const std::intptr_t index = FindIndex(key);
        return {this, index};
    }

    HashTable_d80d40* table;
};

struct SharedData_d80d40
{
    std::uint8_t unk00[0xd4];
    std::int32_t loadState;
    std::uint8_t unkD8[0x60];
    GLock lock;
    std::uint8_t unk160[8];
    ExportMap_d80d40 exportMap;
};
static_assert(offsetof(SharedData_d80d40, loadState) == 0xd4, "loadState at 0xd4");
static_assert(offsetof(SharedData_d80d40, lock) == 0x138, "lock at 0x138");
static_assert(offsetof(SharedData_d80d40, exportMap) == 0x168, "exportMap at 0x168");

struct ConditionalLock_d80d40
{
    // Acquires the shared data lock if the movie is still loading.
    inline explicit ConditionalLock_d80d40(SharedData_d80d40* shared) : locked(nullptr)
    {
        if (shared->loadState < 2) {
            locked = shared;
            EnterCriticalSection(&shared->lock.cs);
        }
    }

    // Releases the shared data lock if acquired.
    inline ~ConditionalLock_d80d40()
    {
        if (locked != nullptr) {
            LeaveCriticalSection(&locked->lock.cs);
        }
    }

    SharedData_d80d40* locked;
};

struct BindData_d80d40
{
    std::uint8_t unk00[0x40];
    SharedData_d80d40* sharedData;
};
static_assert(offsetof(BindData_d80d40, sharedData) == 0x40, "sharedData at 0x40");

struct MovieData_d80d40
{
    std::uint8_t unk00[0x18];
    BindData_d80d40* bindData;
    std::uint8_t unk20[0x10];
    std::uint64_t bindStates;
};
static_assert(offsetof(MovieData_d80d40, bindData) == 0x18, "bindData at 0x18");
static_assert(offsetof(MovieData_d80d40, bindStates) == 0x30, "bindStates at 0x30");

struct GFxObj_d80d40
{
    // Looks up an exported resource by name and resolves it against this movie's bind states.
    void* GetResource(const char* exportName);

    std::uint8_t unk00[0x38];
    MovieData_d80d40* data;
};
static_assert(offsetof(GFxObj_d80d40, data) == 0x38, "data at 0x38");
