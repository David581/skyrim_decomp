// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AsyncArchiveStream_ec9b20, AsyncStream_ec9b20, StreamBase_ec9b20: EXE_RTTI; there the classes are named without the suffix, the first one in an unnamed namespace
// StreamBase_ec9b20::DoOpen, StreamBase_ec9b20::DoClose, StreamBase_ec9b20::DoGetKey, StreamBase_ec9b20::DoGetInfo, DoClone, DoStartRead, DoStartPacketAlignedBufferedRead, DoStartWrite, DoTruncate, DoWait: SYMBOLS(tesv-2013-map)
// kWritable, kRefCountBeg, totalSize, flags, IncRef, minPacketSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Location, ErrorCode, Info: declared and labelled in the included merged LocationTree_ed13b0.h
// AsyncStreamPtr_ec9b20, ptr, source, unk28, unk30, a_rhs, a_source, a_totalSize, a_unk28, a_location, a_stream, a_buffer, a_bytes, a_offset, a_transferred, a_block, a_info, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/MemoryManager.h"
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // The merged StreamBase, AsyncStream and AsyncArchiveStream in AsyncArchiveStream_eca6c0.h have no constructors, a size
    // of 32 bits and a smart pointer that counts in another way.
    class StreamBase_ec9b20
    {
    public:
        // The flags hold the reference count above bit 12.
        static constexpr long kWritable = 1;
        static constexpr long kRefCountBeg = 0x1000;

        explicit StreamBase_ec9b20(std::uint32_t a_totalSize) :
            totalSize(a_totalSize),
            flags(0)
        {
        }

        // A copy starts without references.
        StreamBase_ec9b20(const StreamBase_ec9b20& a_rhs) :
            totalSize(a_rhs.totalSize),
            flags(a_rhs.flags & kWritable)
        {
        }

        virtual ~StreamBase_ec9b20() {}                // 00
        virtual ErrorCode     DoOpen() = 0;            // 01
        virtual void          DoClose() = 0;           // 02
        virtual std::uint64_t DoGetKey() const;        // 03
        virtual ErrorCode     DoGetInfo(Info& a_info);  // 04

        // Atomically adds one reference.
        void IncRef()
        {
            long expected = flags;
            long previous;
            do {
                previous = expected;
                // Streams are shared between threads.
                expected = _InterlockedCompareExchange(&flags, previous + kRefCountBeg, previous);
            } while (expected != previous);
        }

        std::uint64_t totalSize;  // 08
        long          flags;      // 10
    };
    static_assert(offsetof(StreamBase_ec9b20, flags) == 0x10, "flags offset");
    static_assert(sizeof(StreamBase_ec9b20) == 0x18, "StreamBase_ec9b20 size");

    class AsyncStream_ec9b20;

    // Holds one reference to an asynchronous stream.
    class AsyncStreamPtr_ec9b20
    {
    public:
        AsyncStreamPtr_ec9b20(const AsyncStreamPtr_ec9b20& a_rhs);
        ~AsyncStreamPtr_ec9b20();

        AsyncStreamPtr_ec9b20& operator=(AsyncStream_ec9b20* a_rhs);  // callee at 0xeca3f0, declared only

        AsyncStream_ec9b20* ptr;  // 00
    };

    class AsyncStream_ec9b20 : public StreamBase_ec9b20
    {
    public:
        AsyncStream_ec9b20(std::uint32_t a_totalSize, const Location& a_location) :
            StreamBase_ec9b20(a_totalSize),
            minPacketSize(a_location.DoGetMinimumAsyncPacketSize())
        {
        }

        AsyncStream_ec9b20(const AsyncStream_ec9b20&) = default;

        virtual void      DoClone(AsyncStreamPtr_ec9b20& a_stream) const = 0;                                                          // 05
        virtual ErrorCode DoStartRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const = 0;                        // 06
        virtual ErrorCode DoStartPacketAlignedBufferedRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const = 0;  // 07
        virtual ErrorCode DoStartWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const = 0;                 // 08
        virtual ErrorCode DoTruncate(std::uint64_t a_bytes) const;                                                                     // 09
        virtual ErrorCode DoWait(std::uint64_t* a_transferred, bool a_block) = 0;                                                      // 0A

        std::uint32_t minPacketSize;  // 18
    };
    static_assert(sizeof(AsyncStream_ec9b20) == 0x20, "AsyncStream_ec9b20 size");

    inline AsyncStreamPtr_ec9b20::AsyncStreamPtr_ec9b20(const AsyncStreamPtr_ec9b20& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->IncRef();
        }
    }

    // An asynchronous stream over an archive entry; it reads through the stream of the whole archive.
    class AsyncArchiveStream_ec9b20 : public AsyncStream_ec9b20
    {
    public:
        // throw(): when the heap has no memory, the result is null and no copy is constructed.
        static void* operator new(std::size_t a_size) throw()
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        // compared: 0xec9b20
        AsyncArchiveStream_ec9b20(const AsyncStreamPtr_ec9b20& a_source, std::uint32_t a_totalSize, std::uint32_t a_unk28, const Location& a_location);

        // A copy reads from the same archive, but has no operation under way.
        AsyncArchiveStream_ec9b20(const AsyncArchiveStream_ec9b20& a_rhs) :
            AsyncStream_ec9b20(a_rhs),
            source(a_rhs.source),
            unk28(a_rhs.unk28),
            unk30(nullptr)
        {
        }

        ~AsyncArchiveStream_ec9b20() override;                                                                                             // 00
        ErrorCode DoOpen() override;                                                                                                       // 01
        void      DoClose() override;                                                                                                      // 02
        void      DoClone(AsyncStreamPtr_ec9b20& a_stream) const override;                                                                 // 05, compared: 0xecb830
        ErrorCode DoStartRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const override;                        // 06
        ErrorCode DoStartPacketAlignedBufferedRead(void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const override;  // 07
        ErrorCode DoStartWrite(const void* a_buffer, std::uint64_t a_bytes, std::uint64_t a_offset) const override;                 // 08
        ErrorCode DoTruncate(std::uint64_t a_bytes) const override;                                                                 // 09
        ErrorCode DoWait(std::uint64_t* a_transferred, bool a_block) override;                                                      // 0A

        AsyncStreamPtr_ec9b20 source;  // 20
        std::uint32_t         unk28;   // 28
        void*                 unk30;   // 30
    };
    static_assert(offsetof(AsyncArchiveStream_ec9b20, unk28) == 0x28, "unk28 offset");
    static_assert(sizeof(AsyncArchiveStream_ec9b20) == 0x38, "the size a copy is created with");
}
