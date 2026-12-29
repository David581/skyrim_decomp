// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::ArchiveStream, BSResource::Stream, BSResource::StreamBase: EXE_RTTI
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this constructor uses is declared
// StreamBase::totalSize, StreamBase::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SharedSourceec6690, SharedSourcePtrec6690, ArchiveStream::source, ArchiveStream::startOffset, ArchiveStream::currentOffset, ArchiveStream::name, a_source, a_offset, a_size, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();

    const char* data;  // 00
};

namespace BSResource
{
    struct SharedSourceec6690
    {
        long refCount;  // 00
    };

    class SharedSourcePtrec6690
    {
    public:
        SharedSourcePtrec6690(const SharedSourcePtrec6690& a_rhs) :
            ptr(a_rhs.ptr)
        {
            if (a_rhs.ptr) {
                // the count is shared across threads
                _InterlockedIncrement(&a_rhs.ptr->refCount);
            }
        }
        ~SharedSourcePtrec6690();

        SharedSourceec6690* ptr;  // 00
    };

    class StreamBase
    {
    public:
        explicit StreamBase(std::uint32_t a_totalSize) :
            totalSize(a_totalSize),
            flags(0)
        {}
        virtual ~StreamBase();  // 00

        std::uint64_t totalSize;  // 08
        std::uint32_t flags;      // 10
    };

    class Stream : public StreamBase
    {
    public:
        explicit Stream(std::uint32_t a_totalSize) :
            StreamBase(a_totalSize)
        {}
        ~Stream() override;  // 00
    };
    static_assert(sizeof(Stream) == 0x18, "Stream size");

    // The merged ArchiveStream of bssystem/ArchiveStream_ec6bc0.h has neither a table nor a constructor.
    class ArchiveStream : public Stream
    {
    public:
        ArchiveStream(const SharedSourcePtrec6690& a_source, std::uint32_t a_offset, std::uint32_t a_size, const BSFixedString& a_name);  // compared: 0xec6690
        ~ArchiveStream() override;  // 00

        SharedSourcePtrec6690 source;         // 18
        std::uint32_t         startOffset;    // 20
        std::uint32_t         currentOffset;  // 24
        BSFixedString         name;           // 28
    };
    static_assert(offsetof(ArchiveStream, source) == 0x18, "source offset");
    static_assert(offsetof(ArchiveStream, name) == 0x28, "name offset");
}
