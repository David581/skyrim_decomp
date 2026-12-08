// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceNiBinaryStream, stream, buffer, streamPos, BSResource::Stream::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal view
// BSResourceNiBinaryStream::Functionf018a0, StreamBuffer, StreamBuffer::WriteAtf02100, BSResource::Stream::WriteBytes, BSResource::Stream::kWriteMode, BSResourceNiBinaryStream::unk00: GUESS(low)
// BSResource::Stream::slot01 to slot06, BSResource::Stream::unk08: GUESS(low)
// BSResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    class Stream
    {
    public:
        enum : std::uint32_t { kWriteMode = 1u << 0 };

        virtual ~Stream();
        virtual void slot01();
        virtual void slot02();
        virtual void slot03();
        virtual void slot04();
        virtual void slot05();
        virtual void slot06();
        virtual void WriteBytes(const void* data, std::uint64_t size, std::uint64_t& done);

        std::uint8_t  unk08[0x8];
        std::uint32_t flags;
    };
}

class StreamBuffer
{
public:
    // Transfers bytes between the in-memory block and the caller's memory at a stream position.
    void WriteAtf02100(const void* data, std::uint64_t position, std::uint64_t size, std::uint64_t& done);
};

class BSResourceNiBinaryStream
{
public:
    // Writes through the in-memory block when there is one, otherwise through the stream when its mode allows it.
    void Functionf018a0(const void* data, std::uint32_t size);  // compared: 0xf018a0

    std::uint8_t         unk00[0x20];
    BSResource::Stream*  stream;
    StreamBuffer*        buffer;
    std::uint64_t        streamPos;
};
static_assert(offsetof(BSResourceNiBinaryStream, streamPos) == 0x30, "own words: position offset");
