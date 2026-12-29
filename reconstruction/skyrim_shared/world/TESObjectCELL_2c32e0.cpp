// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 symbol map names; sibling-build symbol names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; it has the shape of Function2c8400 in the merged unit skyrim_shared/world/TESObjectCELL_2bfb10.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c32e0 TESObjectCELL_2c32e0::Function2c32e0
// CI hash: 0x2c32e0 ?Function2c32e0@TESObjectCELL_2c32e0@@QEAAXPEAX@Z
// Adapted bodies: none here; the included headers name theirs
#include "TESObjectCELL_2c32e0.h"

// Hands every reference of the cell to a visitor that holds the argument, under the cell lock.
void TESObjectCELL_2c32e0::Function2c32e0(void* a_argument)
{
    AutoMemContext context(kMemoryContext_2c32e0);
    spinLock.Lock();
    ReferenceVisitor_2d24c0 visitor = { a_argument };
    references.ForEach(visitor);
    spinLock.Unlock();
}
