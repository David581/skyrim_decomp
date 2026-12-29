// Source exposure: mixed (pinned image and its run-time type information, CrashLogger names, community declarations and sibling symbol names through the included headers).
// Code origin: reconstructed from the pinned image with CopySource adapted from unmapped/support/FreeFunction_ec6830.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec6cf0 BSResource::ArchiveStream_ec6cf0::DoRead
// CI hash: 0xec6cf0 ?DoRead@ArchiveStream_ec6cf0@BSResource@@UEAA?AW4ErrorCode@2@PEAX_KAEA_K@Z
// Adapted bodies: CopySource, Retain and ReleaseSource follow Functionec6830, AddRef_ec6830 and ReleaseRef_ec6830 in unmapped/support/FreeFunction_ec6830.cpp (CC0-1.0).
#include "ArchiveStream_ec6cf0.h"

// Limits the read to this entry and advances by the amount the source actually supplied.
BSResource::ErrorCode BSResource::ArchiveStream_ec6cf0::DoRead(
    void* a_buffer, std::uint64_t a_size, std::uint64_t& a_read)
{
    const auto start = startOffset;
    const std::uint64_t available = start + GetSize() - currentOffset;
    HeldSource_ec7cf0 held;
    CopySource(held);
    if (available < a_size) {
        a_size = available;
    }
    const ErrorCode result = ReadAt_ecc800(held.reference, a_buffer, currentOffset, a_size, a_read);
    currentOffset += static_cast<std::uint32_t>(a_read);
    return result;
}
