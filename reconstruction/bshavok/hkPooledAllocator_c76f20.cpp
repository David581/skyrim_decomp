// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc76f20 hkPooledAllocator_c76f20::GetAllocatedSize
// CI hash: 0xc76f20 ?GetAllocatedSize@hkPooledAllocator_c76f20@@UEAAHPEBXH@Z
// Adapted bodies: none.
#include "hkPooledAllocator_c76f20.h"

// The size of the block that a request of a_numBytes gets; large requests are the other allocator's affair.
int hkPooledAllocator_c76f20::GetAllocatedSize(const void* a_obj, int a_numBytes)
{
    if (a_numBytes < kSmallestBlock) {
        return static_cast<int>(NextPowerOf2(RoundUp(a_numBytes, kSmallestBlock)));
    }
    if (a_numBytes <= largeBlockThreshold) {
        return RoundUp(a_numBytes, kBlockAlignment);
    }
    return allocator->GetAllocatedSize(a_obj, a_numBytes);
}
