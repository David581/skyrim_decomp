// Source exposure: mixed (the sibling decompilation for the body; pinned image listing; CrashLogger PDB names; fo4 symbol-file layout names).
// Code origin: adapted from the sibling decompilation (the freeAllFreeBlocks body), checked against the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabbda0 hkFreeList::freeAllFreeBlocks
// CI hash: 0xabbda0 ?freeAllFreeBlocks@hkFreeList@@QEAAXXZ
// Adapted bodies: hkFreeList::freeAllFreeBlocks
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/allocator/freelist/hkfreelist.cpp:83
// hkFreeList::freeAllFreeBlocks: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "hkFreeList_abbda0.h"

// Passes the free-block list head to FreeBlockList, then clears the head.
void hkFreeList::freeAllFreeBlocks()
{
    FreeBlockList(m_freeBlocks);
    m_freeBlocks = nullptr;
}
