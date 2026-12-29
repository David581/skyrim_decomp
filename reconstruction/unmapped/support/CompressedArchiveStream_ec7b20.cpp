// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0xec7b20 BSResource::CompressedArchiveStream_ec7b20::DoSeek
// CI hash: 0xec7b20 ?DoSeek@CompressedArchiveStream_ec7b20@BSResource@@UEBA?AW4ErrorCode@2@_KW4SeekMode@@AEA_K@Z
// Adapted bodies: none.
#include "CompressedArchiveStream_ec7b20.h"

// Moves forward by reading without a destination and reports where the reader stopped.
BSResource::ErrorCode BSResource::CompressedArchiveStream_ec7b20::DoSeek(
    std::uint64_t a_distance, SeekMode a_mode, std::uint64_t& a_position) const
{
    constexpr auto kUnsupported = static_cast<ErrorCode>(8);
    constexpr std::uint32_t kPrimary = 0x10;
    if (a_mode != SeekMode::kCur || static_cast<std::int64_t>(a_distance) < 0) {
        return kUnsupported;
    }
    std::uint64_t skipped = 0;
    const ErrorCode result = flags & kPrimary ? ReadPrimary(nullptr, a_distance, skipped) :
        ReadFallback(nullptr, a_distance, skipped);
    a_position = currentOffset;
    return result;
}
