// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// QueuedModel, TESModelDB::TESQueuedHandles, BSModelDB::QueuedHandles, BSQueuedResourceCollection, BSResource::EntryDB, BSModelDB::DBTraits, BSQueuedResourceCollectionBase, QueuedFile, IOTask, BSTask, BSResource::IEntryDB::PostFlushNotify: EXE_RTTI; bases at the offsets RTTI gives
// QueuedModel::QueuedModel, BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase, Zero4Bytes: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleQueue192f70, HandleQueueLock192f70, Notify, owner, mode, unk08, unk10, unk40, unk48, unk50, state, unk04, lock, pad84, handleIndex, pad8C, handles: GUESS(low)
#pragma once

#include <cstdint>

class BSTask
{
public:
    virtual ~BSTask();

    std::uint64_t unk08;
};

class IOTask : public BSTask
{
};

class QueuedFile : public IOTask
{
};

class BSQueuedResourceCollectionBase : public QueuedFile
{
public:
    BSQueuedResourceCollectionBase(void* a_owner, std::uint32_t a_mode);

    std::uint8_t unk10[0x28];
};

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual void Notify() = 0;

            std::uint64_t unk40;
            std::uint64_t unk48;
            std::uint64_t unk50;
        };
    };

    template <class Traits>
    class EntryDB;
}

namespace BSModelDB
{
    struct DBTraits;
}

// A lock word set up by an out-of-line constructor that zeroes it.
struct HandleQueueLock192f70
{
    HandleQueueLock192f70();

    std::uint32_t lock;
};

struct HandleQueue192f70
{
    HandleQueue192f70() : state(0x80000000) {}
    ~HandleQueue192f70();

    std::uint32_t state;
    std::uint8_t unk04[0x24];
    HandleQueueLock192f70 lock;
};

template <class DB, int N>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase, public BSResource::IEntryDB::PostFlushNotify
{
public:
    explicit BSQueuedResourceCollection(void* a_owner) : BSQueuedResourceCollectionBase(a_owner, 0) {}

    void Notify() override;

    HandleQueue192f70 handles;
    std::uint32_t pad84;
};

namespace BSModelDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        explicit QueuedHandles(void* a_owner) : BSQueuedResourceCollection(a_owner) {}
    };
}

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    public:
        explicit TESQueuedHandles(void* a_owner) : QueuedHandles(a_owner) {}
    };
}

class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    explicit QueuedModel(void* a_owner);  // compared: 0x192f70

    void Notify() override;

    std::uint32_t handleIndex;
    std::uint32_t pad8C;
};
