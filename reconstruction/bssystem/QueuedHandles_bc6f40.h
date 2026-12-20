// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Partbc5f70, Partbc5f70::unk00: GUESS(low) STANDIN
// QueuedFile, BSResource::IEntryDB::PostFlushNotify, BSQueuedResourceCollectionBase, BSQueuedResourceCollection, BShkbHkxDB::QueuedHandles, BShkbHkxDB::DBTraits, BSResource::EntryDB: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSQueuedResourceCollection::unk40, BSQueuedResourceCollection::unk58, BSQueuedResourceCollection::unk60, QueuedHandles::unk88, QueuedFile::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BShkbHkxDB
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
class Partbc5f70
{
public:
    ~Partbc5f70();  // callee at 0xbc5f70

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
        };
    };
}

class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    virtual ~BSQueuedResourceCollectionBase() = default;
};

template <>
class BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2> : public BSQueuedResourceCollectionBase
{
public:
    virtual ~BSQueuedResourceCollection() = default;

    std::uint8_t unk40[0x18];  // 40
    Partbc5f70 unk58;  // 58
    std::uint8_t unk60[0x28];  // 60
};

namespace BShkbHkxDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<BShkbHkxDB::DBTraits>, 2>
    {
    public:
        virtual ~QueuedHandles();

        std::uint8_t unk88[0x10];  // 88
    };
    static_assert(sizeof(QueuedHandles) == 0x98, "the size the deleting destructor frees");
}
