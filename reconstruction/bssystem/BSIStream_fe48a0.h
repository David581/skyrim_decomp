// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSIStream, BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI; BSIStream derives from TIStream<BSIOStreamTraits>, which puts the traits at offset 8
// BSResource::Stream, BSResource::StreamBase, StreamBase::flags, StreamBase::DoClose, StreamBase::DoOpen, BSTSmartPointer, BSFixedString, stream, eof, name: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamBase::Slot03, StreamBase::Slot04, StreamBase::unk08, StreamBase::unk14, StreamBase::Shut, kOpenBits, BSTSmartPointer::object, BSFixedString::text, unk11: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

namespace BSResource
{
    class StreamBase
    {
    public:
        // Bits 1 to 3 of the flags describe an open stream.
        static constexpr long kOpenBits = 0xE;

        virtual ~StreamBase();
        virtual std::uint32_t DoOpen();
        virtual void DoClose();
        virtual void Slot03();
        virtual void Slot04();

        void Shut()
        {
            // Other threads read the flags, so the bits are cleared with a compare-exchange retry loop.
            long seen;
            do {
                seen = flags;
            } while (_InterlockedCompareExchange(&flags, seen & ~kOpenBits, seen) != seen);  // retry until no other thread changed the flags
            DoClose();
        }

        // 08
        std::uint64_t unk08;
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
    ~BSTSmartPointer();

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    // 00
    T* object;
};

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* text;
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
        virtual ~TIStream();

        // 08
        BSTSmartPointer<BSResource::Stream> stream;
        // 10
        bool eof;
        // 11
        std::uint8_t unk11[0x7];
        // 18
        BSFixedString name;
    };
}

class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    ~BSIStream() override;
};
static_assert(0x20 == sizeof(BSIStream), "input stream is thirty-two bytes");
