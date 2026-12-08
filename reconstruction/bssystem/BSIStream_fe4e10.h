// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIStream, BSTIOStream, BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI
// BSIStream::dtor_deleting, stream: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResource, Stream, StreamBase, DoOpen, DoClose, totalSize, flags, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamBase::Close, kAccessBits, unknown0C, unk14, unk10, unk18: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    class StreamBase
    {
    public:
        // Bits 1 to 3 of the flag word say how the stream is open.
        static constexpr long kAccessBits = 0xE;

        virtual ~StreamBase();
        virtual std::uint32_t DoOpen() = 0;
        virtual void DoClose() = 0;

        // Drops the open-mode bits (other threads may change the word meanwhile) and closes the stream.
        void Close()
        {
            long seen;
            do {
                seen = flags;
            // atomic compare-exchange retries until the access bits clear
            } while (_InterlockedCompareExchange(&flags, seen & ~kAccessBits, seen) != seen);
            DoClose();
        }

        // 08
        std::uint32_t totalSize;
        // 0C
        std::uint32_t unknown0C;
        // 10
        long flags;
        // 14
        std::uint32_t unk14;
    };

    class Stream : public StreamBase
    {
    };
}

template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;
};

struct BSIOStreamTraits
{
};

namespace BSTIOStream
{
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        TIStream();
        virtual ~TIStream();

        // 08
        BSTSmartPointer<BSResource::Stream> stream;
        // 10
        std::uint64_t unk10;
        // 18
        std::uint64_t unk18;
    };
}

class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    BSIStream();
    ~BSIStream() override;
};
static_assert(0x20 == sizeof(BSIStream), "a reader is the stream, a flag and a name");
