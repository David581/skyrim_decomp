// Source exposure: mixed (the executable's run-time type information; the pinned image listing; Fallout 4 size hint; through hkMemoryAllocator_aaa830.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e0f10 hkThreadMemory_10e0f10::BufRealloc
// CI hash: 0x10e0f10 ?BufRealloc@hkThreadMemory_10e0f10@@UEAAPEAXPEAXHAEAH@Z
// Adapted bodies: none
#include "hkThreadMemory_10e0f10.h"

#include "../unmapped/support/FreeFunction_aaa8a0.h"

// Moves a buffer into a new block of the wanted size, keeps as much of it as fits, and frees the old block.
void* hkThreadMemory_10e0f10::BufRealloc(void* a_ptrOld, int a_oldNumBytes, int& a_reqNumBytesInOut)
{
    void* block = BlockAlloc(a_reqNumBytesInOut);
    Functionaaa8a0(block, a_ptrOld, a_reqNumBytesInOut < a_oldNumBytes ? a_reqNumBytesInOut : a_oldNumBytes);
    BlockFree(a_ptrOld, a_oldNumBytes);
    return block;
}
