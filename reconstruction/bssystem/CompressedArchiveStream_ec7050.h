// Source exposure: mixed (the image's run-time type information; community declarations; a sibling source; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the shape of the stream classes follows the merged AsyncArchiveStream_eca6c0.h and ArchiveStream_ec6ea0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StreamBase_ec7050, Stream_ec7050, ArchiveStream_ec7050, CompressedArchiveStream_ec7050: EXE_RTTI STANDIN; views with the constructors that the merged classes lack
// StreamBase::DoOpen, StreamBase::DoClose, StreamBase::DoGetKey, StreamBase::DoGetInfo, StreamBase::totalSize, StreamBase::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArchiveReference_ec7050, ArchiveData_ec7050, refCount, data, archive, start, current, name, unk30, a_archive, a_start, a_totalSize, a_level, a_name, a_other, a_bits, seen: GUESS(low)
// StreamBase::SetFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: StreamBase_ec7050::SetFlags, from the merged bsscript/Store_9ceac0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_5_f4.cpp:706 resembles StreamBase::SetFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bssystem/LocationTree_ed13b0.h"

namespace BSResource
{
    // The open archive that its streams share.
    struct ArchiveData_ec7050
    {
        long refCount;  // 00
    };

    // Holds one reference to the open archive.
    class ArchiveReference_ec7050
    {
    public:
        ArchiveReference_ec7050(const ArchiveReference_ec7050& a_other) :
            data(a_other.data)
        {
            if (a_other.data) {
                // The count is shared between threads.
                _InterlockedIncrement(&a_other.data->refCount);
            }
        }

        ~ArchiveReference_ec7050();  // declared only

        ArchiveData_ec7050* data;  // 00
    };

    // Root of the resource streams.
    class StreamBase_ec7050
    {
    public:
        explicit StreamBase_ec7050(std::uint32_t a_totalSize) :
            totalSize(a_totalSize),
            flags(0)
        {
        }

        virtual ~StreamBase_ec7050() {}             // 00
        virtual ErrorCode DoOpen() = 0;             // 01
        virtual void DoClose() = 0;                 // 02
        virtual std::uint64_t DoGetKey() const;     // 03
        virtual ErrorCode DoGetInfo(Info& a_info);  // 04

        // Sets flag bits and leaves the others alone.
        void SetFlags(long a_bits)
        {
            long seen;
            do {
                seen = flags;
                // Other threads change the reference count in the same word.
            } while (_InterlockedCompareExchange(&flags, seen | a_bits, seen) != seen);
        }

        std::uint64_t totalSize;  // 08
        long flags;               // 10
    };

    class Stream_ec7050 : public StreamBase_ec7050
    {
    public:
        explicit Stream_ec7050(std::uint32_t a_totalSize) :
            StreamBase_ec7050(a_totalSize)
        {
        }
    };

    // A read-only stream over one file inside an archive.
    class ArchiveStream_ec7050 : public Stream_ec7050
    {
    public:
        // Starts at the beginning of the file.
        ArchiveStream_ec7050(const ArchiveReference_ec7050& a_archive, std::uint32_t a_start, std::uint32_t a_totalSize, const BSFixedString& a_name) :
            Stream_ec7050(a_totalSize),
            archive(a_archive),
            start(a_start),
            current(a_start),
            name(a_name)
        {
        }

        ~ArchiveStream_ec7050() override;  // 00
        ErrorCode DoOpen() override;       // 01
        void DoClose() override;           // 02

        ArchiveReference_ec7050 archive;  // 18
        std::uint32_t start;              // 20
        std::uint32_t current;            // 24
        BSFixedString name;               // 28
    };
    static_assert(sizeof(ArchiveStream_ec7050) == 0x30, "ArchiveStream_ec7050 size");

    // A stream over a file that is packed inside the archive.
    class CompressedArchiveStream_ec7050 : public ArchiveStream_ec7050
    {
    public:
        CompressedArchiveStream_ec7050(const ArchiveReference_ec7050& a_archive, std::uint32_t a_start, std::uint32_t a_totalSize, std::uint8_t a_level, const BSFixedString& a_name);  // compared: 0xec7050
        ~CompressedArchiveStream_ec7050() override;  // 00
        ErrorCode DoOpen() override;                 // 01
        void DoClose() override;                     // 02

        void* unk30;  // 30
    };
    static_assert(offsetof(CompressedArchiveStream_ec7050, unk30) == 0x30, "CompressedArchiveStream_ec7050::unk30 offset");
}
