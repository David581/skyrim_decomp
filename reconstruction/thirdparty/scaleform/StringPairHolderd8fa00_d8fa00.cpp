// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8fa00 StringPairHolderd8fa00::Cleanupd8fa00
// Adapted bodies: none
#include "StringPairHolderd8fa00_d8fa00.h"

#include <intrin.h>

static void ReleaseTaggedString(std::uint64_t taggedPointer)
{
    TaggedStringData* data = reinterpret_cast<TaggedStringData*>(taggedPointer & ~static_cast<std::uint64_t>(3));
    // the count is shared between threads, so it drops atomically
    if (_InterlockedDecrement(&data->refCount) == 0) {
        g_globalHeap3275ae0->Free(data);
    }
}

void StringPairHolderd8fa00::Cleanupd8fa00()
{
    ReleaseTaggedString(secondString);
    ReleaseTaggedString(firstString);
    marker = -2;
}
