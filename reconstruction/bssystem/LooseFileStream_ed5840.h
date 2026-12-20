// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResource::LooseFileStreamBase, BSResource::StreamBase, BSResource::Stream, BSResource::LooseFileStream: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// LooseFileStream::unk38, LooseFileStreamBase::unk08: GUESS(low); offsets from the image, purposes unknown
// LooseFileStream::Functioned5900: GUESS(low); named after the address; which class owns it and its signature are guesses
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

        std::uint8_t unk38[0x28];  // 38
    };
    static_assert(sizeof(LooseFileStream) == 0x60, "the size the deleting destructor frees");
}
