// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResource::LooseFileStreamBase, BSResource::StreamBase, BSResource::Stream, BSResource::LooseFileStream: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// LooseFileStream::unk48, LooseFileStreamBase::unk08, StreamBase::unk08, LooseFileStream::Functioned5900: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    struct LooseFileStreamBase
    {
    public:
        virtual ~LooseFileStreamBase();  // callee at 0xed5610

        std::uint8_t unk08[0x28];  // 08
    };
}

namespace BSResource
{
    class StreamBase
    {
    public:
        virtual ~StreamBase() {}

        std::uint8_t unk08[0x10];  // 08
    };
}

namespace BSResource
{
    class Stream : public BSResource::StreamBase
    {
    public:
        virtual ~Stream() = default;
    };
}

namespace BSResource
{
    class LooseFileStream : public BSResource::LooseFileStreamBase, public BSResource::Stream
    {
    public:
        virtual ~LooseFileStream();
        void Functioned5900();  // callee at 0xed5900

        std::uint8_t unk48[0x18];  // 48
    };
    static_assert(sizeof(LooseFileStream) == 0x60, "the size its deleting destructor passes to the delete");
}
