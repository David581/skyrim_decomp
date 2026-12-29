// Source exposure: mixed (the pinned image listing; run-time type information and names through the included CompressedArchiveStream_eca7c0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec7cf0 BSResource::CompressedArchiveStream_ec7cf0::ReadAt
// CI hash: 0xec7cf0 ?ReadAt@CompressedArchiveStream_ec7cf0@BSResource@@QEAA?AW4ErrorCode@2@PEAX_K1AEA_K@Z
// Adapted bodies: none
#include "CompressedArchiveStream_ec7cf0.h"

// Reads from the stream's source, which is kept alive by a reference of its own for the length of the read.
BSResource::ErrorCode BSResource::CompressedArchiveStream_ec7cf0::ReadAt(void* a_buffer, std::uint64_t a_offset, std::uint64_t a_toRead, std::uint64_t& a_read)
{
    HeldSource_ec7cf0 held;
    CopySource_ec6830(held);
    return ReadAt_ecc800(held.reference, a_buffer, a_offset, a_toRead, a_read);
}
