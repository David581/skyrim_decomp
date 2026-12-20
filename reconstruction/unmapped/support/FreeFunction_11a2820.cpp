// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11a2820 Function11a2820
// Adapted bodies: none
#include "FreeFunction_11a2820.h"

// guess: copies the 10-byte payload into offset 0x6A and sets flag bit five when both context and destination are non-null.
void Function11a2820(const void* a_ctx, Dest11a2820* a_dst, const Data11a2820* a_src)
{
    if (a_ctx != nullptr && a_dst != nullptr) {
        a_dst->unk6A = *a_src;
        a_dst->unk08 |= 0x20u;
    }
}
