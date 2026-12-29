// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the growth of the array follows its twin 0xb9e410
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc6f770 Ownerc6f770::Functionc6f770
// CI hash: 0xc6f770 ?Functionc6f770@Ownerc6f770@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0xb9e410 (reconstruction/bshavok/Ownerb9e410.cpp)
#include "Ownerc6f770.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Makes an item from the current text and appends it to the array, which grows when it is full.
void Ownerc6f770::Functionc6f770()
{
    void* item = MakeItem_c6e3f0(GetText_cc0d30());
    hkArray<void*>& array = items;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(void*));
    }
    array._data[array._size] = item;
    ++array._size;
}
