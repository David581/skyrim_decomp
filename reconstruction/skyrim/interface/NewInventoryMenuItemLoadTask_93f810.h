// Source exposure: mixed (CrashLogger PDB names and layouts; class names and bases from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NewInventoryMenuItemLoadTask, BSModelDB::DBTraits, BSQueuedResourceCollection, BSQueuedResourceCollectionBase, BSResource::EntryDB, BSResource::IEntryDB::PostFlushNotify, QueuedFile: EXE_RTTI
// PostFlushNotify::state, PostFlushNotify::next, BSQueuedResourceCollectionBase::pendingCount, BSQueuedResourceCollectionBase::needNotifyFlag, BSQueuedResourceCollectionBase::queue: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedEntryArray93f810, entryStorage, fileUnk08, padState, unk55, pad56, ModelEntryDB, ModelTraits: GUESS(low)
#pragma once

#include <cstdint>

class QueuedFile
{
public:
    QueuedFile();
    virtual ~QueuedFile();

    std::uint8_t fileUnk08[0x30];
};

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();

            std::uint32_t    state;
            std::uint32_t    padState;
            PostFlushNotify* next;
        };
    };

    template <class Traits>
    class EntryDB;
}

namespace BSModelDB
{
    struct DBTraits;
}

// The collection's queue of resource entries, an array with small local storage.
class QueuedEntryArray93f810
{
public:
    QueuedEntryArray93f810();
    ~QueuedEntryArray93f810();

    std::uint8_t entryStorage[0x38];
};

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    // 0x50
    std::uint32_t          pendingCount;
    bool                   needNotifyFlag;
    bool                   unk55;
    std::uint16_t          pad56;
    // 0x58
    QueuedEntryArray93f810 queue;
};

template <class Database, int Kind>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
};

// The destructor is implicit; its scalar deleting form is compared at 0x93f810.
// The model database entry type both queued collections load.
using ModelTraits = BSModelDB::DBTraits;
using ModelEntryDB = BSResource::EntryDB<ModelTraits>;

class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection<ModelEntryDB, 1>
{
public:
    NewInventoryMenuItemLoadTask();
};
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "size freed by the deleting destructor");
