// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and community declarations in the included headers).
// Code origin: stamped as a twin of 0x152160 (bssystem/BSAutoQueuedResourceCollection_152160), whose header it includes; the constructor that is inline here is written from the pinned image listing.
// Adapted bodies: BSAutoQueuedResourceCollection::GetCollection, from its twin 0x152160 (reconstruction/bssystem/BSAutoQueuedResourceCollection_152160.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionBase1b3120: STANDIN EXE_RTTI; a view of BSQueuedResourceCollectionBase, whose merged headers declare a QueuedFile without its reference count
// ResourceCollection1b3120: STANDIN EXE_RTTI; a view of BSQueuedResourceCollection
// BSModelDB::QueuedHandles, TESModelDB::TESQueuedHandles: EXE_RTTI
// HandleStorage1b3120, HandleCount1b3120, HandleArray1b3120: GUESS(low) STANDIN; views of the small array that holds the handles and of its bases
// capacity, unk04, local, size, handles, unk50, a_priority, a_parent: GUESS(low)
// BSAutoQueuedResourceCollection, CollectionPtr152160, PostFlushNotify152160, QueuedFile, MemoryManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSAutoQueuedResourceCollection_152160.h"

// Room for a few handles, or a heap block once they no longer fit.
class HandleStorage1b3120
{
public:
    HandleStorage1b3120() :
        capacity(0x80000000)
    {
    }

    std::uint32_t capacity;     // 00; the highest bit is set while the handles are stored inline
    std::uint32_t unk04;        // 04
    std::uint8_t  local[0x20];  // 08
};
static_assert(sizeof(HandleStorage1b3120) == 0x28, "HandleStorage1b3120 size");

// The number of handles.
class HandleCount1b3120
{
public:
    HandleCount1b3120();   // callee at 0xce0970
    ~HandleCount1b3120();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(HandleCount1b3120) == 0x8, "HandleCount1b3120 size");

class HandleArray1b3120 : public HandleStorage1b3120, public HandleCount1b3120
{
public:
    HandleArray1b3120() {}
};
static_assert(sizeof(HandleArray1b3120) == 0x30, "HandleArray1b3120 size");

// What all collections of queued resources share.
class CollectionBase1b3120 : public QueuedFile, public PostFlushNotify152160
{
public:
    CollectionBase1b3120(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc8380
    ~CollectionBase1b3120() override;                                      // callee at 0x152060

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk50;  // 50
};
static_assert(sizeof(CollectionBase1b3120) == 0x58, "CollectionBase1b3120 size");

// A collection of queued resources of one database.
class ResourceCollection1b3120 : public CollectionBase1b3120
{
public:
    ResourceCollection1b3120(std::uint32_t a_priority, QueuedFile* a_parent) :
        CollectionBase1b3120(a_priority, a_parent)
    {
    }
    ~ResourceCollection1b3120() override;

    HandleArray1b3120 handles;  // 58
};
static_assert(sizeof(ResourceCollection1b3120) == 0x88, "ResourceCollection1b3120 size");

namespace BSModelDB
{
    class QueuedHandles : public ResourceCollection1b3120
    {
    public:
        QueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent) :
            ResourceCollection1b3120(a_priority, a_parent)
        {
        }
        ~QueuedHandles() override;
    };
}

namespace TESModelDB
{
    // Models that are queued together.
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    public:
        TESQueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent) :
            BSModelDB::QueuedHandles(a_priority, a_parent)
        {
        }
        ~TESQueuedHandles() override;
    };
    static_assert(sizeof(TESQueuedHandles) == 0x88, "the size that is allocated for it");
}

// Instantiated in the matching .cpp.
extern template class BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>;
