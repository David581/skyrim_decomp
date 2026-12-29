// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling-build symbol names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb78670 hkpConstraintChainInstanceAction::Func4_140A9A080
// CI hash: 0xb78670 ?Func4_140A9A080@hkpConstraintChainInstanceAction@@QEBAXAEAU?$hkArray@PEAVhkpEntity@@@@@Z
// Adapted bodies: none
#include "hkpConstraintChainInstanceAction.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Hands out the bodies the action works on: the output becomes a copy of the chain's list. An output
// that is too small gets a new block; its old contents are not needed, so they are not moved over.
void hkpConstraintChainInstanceAction::Func4_140A9A080(hkArray<hkpEntity*>& a_entities) const
{
    constexpr int kElementSize = sizeof(hkpEntity*);
    const hkArray<hkpEntity*>& source = unk30->unk70;
    const int capacity = a_entities._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < source._size) {
        if (a_entities._capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(a_entities._data, capacity * kElementSize);
        }
        int bytes = source._size * kElementSize;
        a_entities._data = static_cast<hkpEntity**>(hkContainerHeapAllocator::getAllocator().BufAlloc(bytes));
        a_entities._capacityAndFlags = bytes / kElementSize;
    }
    const int size = source._size;
    a_entities._size = size;
    hkpEntity** target = a_entities._data;
    hkpEntity* const* entities = source._data;
    for (int i = 0; i < size; ++i) {
        target[i] = entities[i];
    }
}
