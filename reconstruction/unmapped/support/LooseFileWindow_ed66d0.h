// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: adapted from bssystem/StreamWindowecbf70.h with loose-file operations reconstructed from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileWindow_ed66d0, Map, Seek, SeekFile, kInUse, kCurrent, filePosition, file, begin, end, streamPosition, blockSize, block, flags: GUESS(low) STANDIN; the read uses LooseFileSBTraits and a page window like StreamWindowecbf70.
// LooseFileSBTraits, BSSystemFile_ed5730, ErrorCode: from LooseFileSBTraits_ed6c60.h, labelled there.
#pragma once

#include "../../bssystem/LooseFileSBTraits_ed6c60.h"

std::uint32_t SeekFile(BSSystemFile_ed5730* a_file, std::int64_t a_distance,
    std::uint32_t a_origin, std::uint64_t* a_position);  // callee at 0xec0670

class LooseFileWindow_ed66d0
{
public:
    BSResource::ErrorCode Map(std::uint8_t** a_out, std::uint32_t* a_length, std::uint64_t a_position);

private:
    using Traits = BSResource::LooseFileSBTraits;
    static constexpr std::uint32_t kInUse = 1;
    static constexpr std::uint32_t kCurrent = 1;
    static constexpr std::uint64_t kPageSize = Traits::kPageSize;

    // Asynchronous reads carry their own position. A synchronous file must be moved.
    inline BSResource::ErrorCode Seek(std::int64_t a_distance)
    {
        if (file->IsAsync()) {
            filePosition = (filePosition + a_distance) & ~(kPageSize - 1);
            streamPosition = filePosition;
            return BSResource::ErrorCode::kNone;
        }
        BSSystemFile_ed5730* current = file;
        const auto result = SeekFile(current, a_distance, kCurrent, &streamPosition);
        current->SetResult(result);
        return Traits::ToErrorCode(result);
    }

    std::uint64_t filePosition;  // 00
    BSSystemFile_ed5730* file;   // 08
    std::uint64_t begin;         // 10
    std::uint64_t end;           // 18
    std::uint64_t streamPosition; // 20
    std::uint32_t blockSize;     // 28
    std::uint8_t* block;         // 30
    std::uint32_t flags;         // 38
};
static_assert(sizeof(LooseFileWindow_ed66d0) == 0x40, "window layout");
