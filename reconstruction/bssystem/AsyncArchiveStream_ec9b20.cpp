// Source exposure: mixed (the executable's run-time type information; sibling-build symbol names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec9b20 BSResource::AsyncArchiveStream_ec9b20::AsyncArchiveStream_ec9b20
// CI hash: 0xec9b20 ??0AsyncArchiveStream_ec9b20@BSResource@@QEAA@AEBVAsyncStreamPtr_ec9b20@1@IIAEBVLocation@1@@Z
// Adapted bodies: none
#include "AsyncArchiveStream_ec9b20.h"

// Reads an archive entry through a_source; the location gives the size of the smallest packet.
BSResource::AsyncArchiveStream_ec9b20::AsyncArchiveStream_ec9b20(
    const AsyncStreamPtr_ec9b20& a_source,
    std::uint32_t                a_totalSize,
    std::uint32_t                a_unk28,
    const Location&              a_location) :
    AsyncStream_ec9b20(a_totalSize, a_location),
    source(a_source),
    unk28(a_unk28),
    unk30(nullptr)
{
}
