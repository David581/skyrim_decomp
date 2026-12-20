// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Partfd6f30, Partfd6f30::unk00: GUESS(low) STANDIN
// QueuedFile, BSResource::IEntryDB::PostFlushNotify, BSQueuedResourceCollectionBase, BSQueuedResourceCollection, BSTextureDB::QueuedHandles, BSTextureDB::DBTraits, BSResource::EntryDB: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSQueuedResourceCollection::unk58, QueuedFile::unk08, PostFlushNotify::unk08, BSQueuedResourceCollectionBase::unk50, BSQueuedResourceCollection::unk60: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSTextureDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class>
    class EntryDB;
}

template <class, int>
class BSQueuedResourceCollection;

// A member destroyed out of line; only its first word is declared.
class Partfd6f30
{
public:
    ~Partfd6f30();  // callee at 0xfd6f30

    std::uint64_t unk00;  // 00
};

class QueuedFile
{
public:
    virtual ~QueuedFile();  // callee at 0xfc79a0

    std::uint8_t unk08[0x30];  // 08
};

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();  // callee at 0xecd3f0

            std::uint8_t unk08[0x10];  // 08
        };
    };
}

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    virtual ~BSQueuedResourceCollectionBase() = default;

    std::uint8_t unk50[0x8];  // 50
};

template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>, 2> : public BSQueuedResourceCollectionBase
{
public:
    virtual ~BSQueuedResourceCollection() = default;

    Partfd6f30 unk58;  // 58
    std::uint8_t unk60[0x28];  // 60
};

namespace BSTextureDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<BSTextureDB::DBTraits>, 2>
    {
    public:
        virtual ~QueuedHandles();
    };
    static_assert(sizeof(QueuedHandles) == 0x88, "the size its deleting destructor passes to the delete");
}
