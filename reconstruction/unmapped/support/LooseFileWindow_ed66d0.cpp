// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: adapted from bssystem/StreamWindowecbf70.h with loose-file operations reconstructed from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed66d0 LooseFileWindow_ed66d0::Map
// CI hash: 0xed66d0 ?Map@LooseFileWindow_ed66d0@@QEAA?AW4ErrorCode@BSResource@@PEAPEAEPEAI_K@Z
// Adapted bodies: Map from StreamWindowecbf70::Map, bssystem/StreamWindowecbf70.h.
#include "LooseFileWindow_ed66d0.h"

// Maps the remainder of the buffered page range starting at the requested position.
BSResource::ErrorCode LooseFileWindow_ed66d0::Map(
    std::uint8_t** a_out, std::uint32_t* a_length, std::uint64_t a_position)
{
    using BSResource::ErrorCode;
    flags |= kInUse;
    ErrorCode error = ErrorCode::kNone;
    if (end == begin || a_position < begin || a_position >= end) {
        const std::uint64_t page = a_position & ~(kPageSize - 1);
        if (page < begin || page >= end) {
            const std::int64_t distance = page - streamPosition;
            if (distance != 0) {
                const ErrorCode seekError = Seek(distance);
                if (seekError != ErrorCode::kNone) {
                    return seekError;
                }
            }
            std::uint64_t read = 0;
            const std::uint64_t pages = (*a_length + (kPageSize - 1)) / kPageSize;
            const std::uint32_t wanted = static_cast<std::uint32_t>(pages * kPageSize);
            std::uint32_t length = blockSize;
            if (wanted != 0 && wanted < length) {
                length = wanted;
            }
            error = Traits::Read(&filePosition, file, block, length, &read);
            if (read != 0) {
                begin = streamPosition;
                streamPosition += read;
                end = streamPosition;
            }
            if (error != ErrorCode::kNone) {
                return error;
            }
        }
    }
    if (begin < end && begin <= a_position && a_position < end) {
        *a_out = block + (a_position - begin);
        *a_length = static_cast<std::uint32_t>(end - a_position);
        return error;
    }
    *a_length = 0;
    return error;
}
