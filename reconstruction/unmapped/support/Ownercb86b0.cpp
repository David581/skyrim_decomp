// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written as a twin of the merged 0xc68b00 (unmapped/support/Ownerc68b00_c68b00); the number of arrays and their elements differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb86b0 Ownercb86b0::Functioncb86b0
// CI hash: 0xcb86b0 ?Functioncb86b0@Ownercb86b0@@QEAAXXZ
// Adapted bodies: Ownercb86b0::Functioncb86b0 and ClearAndDeallocate, from the twin 0xc68b00 (unmapped/support/Ownerc68b00_c68b00).
#include "Ownercb86b0.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Empties one array and, when it owns its storage, hands the storage back to the container heap.
template <class T>
static inline void ClearAndDeallocate(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = Ownercb86b0::kNotOwned;
}

// Frees the three arrays, the last one first.
void Ownercb86b0::Functioncb86b0()
{
    ClearAndDeallocate(third);
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}
