// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original; classes from the community headers, layouts checked against the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource::ArchiveStream: EXE_RTTI COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ArchiveStream::DoOpen, ArchiveStream::DoClose, ArchiveStream::source, ArchiveStream::startOffset, ArchiveStream::currentOffset, ArchiveStream::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSResource::ArchiveSource, ArchiveSource::DecRef, ArchiveSource::refCount, ArchiveSource::unk04, ArchiveSource::unk08, ArchiveSource::unk18, BSResource::ArchiveSourcePtr, ArchiveSourcePtr::ptr, BSResource::SharedArchiveSourcePtr, SharedArchiveSourcePtr::ptr, BSResource::DeleteArchiveSource, a_source, a_flags: GUESS(low); the counted object that archive streams share
// BSResource::Stream, BSResource::StreamBase, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSFixedString.h"
#include "AsyncArchiveStream_eca6c0.h"

namespace BSResource
{
    struct ArchiveSource;

    // Destroys the object, and frees it when the lowest flag is set.
    void DeleteArchiveSource(ArchiveSource* a_source, std::uint32_t a_flags);  // external: 0xeca520

    // What the streams into one archive share.
    struct ArchiveSource
    {
        // Gives up one reference; true when it was the last one.
        bool DecRef()
        {
            // The count is shared between threads.
            return _InterlockedExchangeAdd(&refCount, -1) == 1;
        }

        long          refCount;     // 00
        std::uint32_t unk04;        // 04
        std::uint8_t  unk08[0x10];  // 08
        void*         unk18;        // 18
    };
    static_assert(offsetof(ArchiveSource, unk08) == 0x8, "ArchiveSource::unk08 offset");
    static_assert(offsetof(ArchiveSource, unk18) == 0x18, "ArchiveSource::unk18 offset");

    // Holds one reference to an archive source.
    struct ArchiveSourcePtr
    {
        ~ArchiveSourcePtr()
        {
            if (ptr && ptr->DecRef()) {
                DeleteArchiveSource(ptr, 1);
            }
        }

        ArchiveSource* ptr;  // 00
    };

    // The same for a second kind of counted pointer.
    struct SharedArchiveSourcePtr
    {
        ~SharedArchiveSourcePtr()
        {
            ArchiveSource* last = ptr;
            if (last && last->DecRef()) {
                DeleteArchiveSource(last, 1);
            }
        }

        ArchiveSource* ptr;  // 00
    };

    // A stream over a file that lies in an archive.
    class ArchiveStream : public Stream
    {
    public:
        ~ArchiveStream() override {}   // 00
        ErrorCode DoOpen() override;   // 01
        void      DoClose() override;  // 02

        SharedArchiveSourcePtr source;         // 18
        std::uint32_t          startOffset;    // 20
        std::uint32_t          currentOffset;  // 24
        BSFixedString          name;           // 28
    };
    static_assert(offsetof(ArchiveStream, source) == 0x18, "ArchiveStream::source offset");
    static_assert(offsetof(ArchiveStream, name) == 0x28, "ArchiveStream::name offset");
    static_assert(sizeof(ArchiveStream) == 0x30, "ArchiveStream size");
}
