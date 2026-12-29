// Source exposure: mixed (the executable's run-time type information; the pinned image listing; Fallout 4 symbol file size hint; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e1320 hkThreadMemory_10e1320::GetAllocatedSize
// CI hash: 0x10e1320 ?GetAllocatedSize@hkThreadMemory_10e1320@@UEAAHPEBXH@Z
// Adapted bodies: none
#include "hkThreadMemory_10e1320.h"

// Rounds a pooled size up to the size of its block, then asks the allocator behind the pools.
int hkThreadMemory_10e1320::GetAllocatedSize(const void* a_obj, int a_numBytes)
{
    if (a_numBytes <= kMaxPooledSize) {
        a_numBytes = m_rowToSize[GetRow(a_numBytes)];
    }
    return m_memory->GetAllocatedSize(a_obj, a_numBytes);
}
