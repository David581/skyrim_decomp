// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource::CompressedArchiveStream_ec7b20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives a placeholder method name. Slot 8 and the relative mode test identify DoSeek.
// Stream::DoSeek, Stream::DoClone, Stream::DoRead, Stream::DoWrite, SeekMode, SeekMode::kCur: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from StreamWindowecbf70.h
// CompressedArchiveStream::source, CompressedArchiveStream::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); via CompressedArchiveStream_eca7c0.h
// ReadPrimary, ReadFallback, kPrimary, kUnsupported, currentOffset, skipped, result: GUESS(low); the two readers also serve 0xec7af0.
#pragma once

#include "../../bssystem/AsyncArchiveStream_eca6c0.h"
#include "../../bscore/BSFixedString.h"
#include "../../bssystem/BSResourceNiBinaryStream_f01610.h"

namespace BSResource
{
    struct ArchiveSource;

    // The merged compressed stream leaves its last two words opaque.
    // The seek result identifies the low part of the second as the current position.
    class CompressedArchiveStream_ec7b20 : public Stream
    {
    public:
        ~CompressedArchiveStream_ec7b20() override;
        ErrorCode DoOpen() override;
        void DoClose() override;
        virtual void DoClone(BSTSmartPointer<Stream>& a_out) const;  // 05
        virtual ErrorCode DoRead(void* a_buffer, std::uint64_t a_size, std::uint64_t& a_read) const;  // 06
        virtual ErrorCode DoWrite(const void* a_buffer, std::uint64_t a_size, std::uint64_t& a_written) const;  // 07
        virtual ErrorCode DoSeek(std::uint64_t a_distance, SeekMode a_mode, std::uint64_t& a_position) const;  // 08

        ErrorCode ReadPrimary(void* a_buffer, std::uint64_t a_size, std::uint64_t& a_read) const;  // callee at 0xec7380
        ErrorCode ReadFallback(void* a_buffer, std::uint64_t a_size, std::uint64_t& a_read) const;  // callee at 0xedb750

        ArchiveSource* source;        // 18
        std::uint64_t unk20;          // 20
        BSFixedString name;           // 28
        std::uint64_t unk30;          // 30
        std::uint32_t currentOffset;  // 38
        std::uint32_t unk3C;          // 3C
    };
    static_assert(offsetof(CompressedArchiveStream_ec7b20, currentOffset) == 0x38, "seek position");
}
