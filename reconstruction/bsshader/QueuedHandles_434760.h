// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part434ae0, Part434ae0::Clear, Part434ae0::unk00, Part434ae0::count: GUESS(low) STANDIN
// QueuedFile, BSResource::IEntryDB::PostFlushNotify, BSQueuedResourceCollectionBase, BSQueuedResourceCollection, BSFaceGenDB::TRI::QueuedHandles, BSFaceGenDB::TRI::DBTraits, BSResource::EntryDB: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSQueuedResourceCollection::unk58, QueuedFile::unk08, PostFlushNotify::unk08, BSQueuedResourceCollectionBase::unk50: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

namespace BSFaceGenDB
{
    namespace TRI
    {
        struct DBTraits;
    }
}

namespace BSResource
{
    template <class>
    class EntryDB;
}

template <class, int>
class BSQueuedResourceCollection;

// A container that clears itself before its element count goes away.
class Part434ae0
{
public:
    ~Part434ae0() { Clear(true); }
    void Clear(bool);  // callee at 0x434ae0

    std::uint8_t unk00[0x28];  // 00
    BSTArrayBase count;  // 28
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
class BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2> : public BSQueuedResourceCollectionBase
{
public:
    virtual ~BSQueuedResourceCollection() = default;

    Part434ae0 unk58;  // 58
};

namespace BSFaceGenDB
{
    namespace TRI
    {
        class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>, 2>
        {
        public:
            virtual ~QueuedHandles();
        };
        static_assert(sizeof(QueuedHandles) == 0x88, "the size its deleting destructor passes to the delete");
    }
}
