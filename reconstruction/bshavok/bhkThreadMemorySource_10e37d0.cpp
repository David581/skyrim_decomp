// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling decompilations hold a similar short helper, not used here).
// Code origin: written from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10e37d0 bhkThreadMemorySource::sub_140E38930
// CI hash: 0x10e37d0 ?sub_140E38930@bhkThreadMemorySource@@QEAAPEAX_KPEAX@Z
#include "bhkThreadMemorySource_10e37d0.h"

// Takes a block of at least a_size bytes, rounded up to the block alignment, while the heap is locked.
void* bhkThreadMemorySource::sub_140E38930(std::uint64_t a_size, void* a_arg)
{
    CriticalSectionGuard guard(&lock);
    return Function10e3660((a_size + kBlockAlignment - 1) & ~(kBlockAlignment - 1), a_arg);
}
