// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSQueuedGrassModelHandles, BSQueuedResourceCollection, BSQueuedResourceCollectionBase, QueuedFile, BSResource, EntryDB, DBTraits, BSModelDB, IEntryDB, PostFlushNotify: EXE_RTTI
// QueuedFile::~QueuedFile: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile::unk08, PostFlushNotify::PostFlushNotify, PostFlushNotify::~PostFlushNotify, PostFlushNotify::Slot01, Database, Mode, unk40, ModelHandleTable20b2b0, ModelHandleTable20b2b0::unk00, queuedHandles, ModelEntryDB, ModelTraits: GUESS(low)
#pragma once

#include <cstdint>

class QueuedFile
{
public:
    virtual ~QueuedFile();

    std::uint64_t unk08[0x6];
};

namespace BSModelDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class Traits>
    class EntryDB;

    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            PostFlushNotify();
            virtual ~PostFlushNotify();
            virtual void Slot01() = 0;
        };
    };
}

// Table member whose out-of-line constructor and destructor manage its storage.
class ModelHandleTable20b2b0
{
public:
    ModelHandleTable20b2b0();
    ~ModelHandleTable20b2b0();

    std::uint64_t unk00[0x6];
};

class BSQueuedResourceCollectionBase : public QueuedFile
{
};

template <class Database, int Mode>
class BSQueuedResourceCollection :
    public BSQueuedResourceCollectionBase,
    public BSResource::IEntryDB::PostFlushNotify
{
public:
    std::uint64_t unk40[0x3];
    // 58
    ModelHandleTable20b2b0 queuedHandles;
};

// The model database entry type both queued collections load.
using ModelTraits = BSModelDB::DBTraits;
using ModelEntryDB = BSResource::EntryDB<ModelTraits>;

class BGSQueuedGrassModelHandles : public BSQueuedResourceCollection<ModelEntryDB, 2>
{
public:
    BGSQueuedGrassModelHandles();

    void Slot01() override;
};

static_assert(0x88 == sizeof(BGSQueuedGrassModelHandles), "queued grass model handles occupy 0x88 bytes");
