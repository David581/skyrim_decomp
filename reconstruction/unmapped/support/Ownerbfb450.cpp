// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written as a twin of the merged 0xc68b00 (unmapped/support/Ownerc68b00_c68b00); the arrays, their elements and the last call differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfb450 Ownerbfb450::Functionbfb450
// CI hash: 0xbfb450 ?Functionbfb450@Ownerbfb450@@QEAAXXZ
// Adapted bodies: Ownerbfb450::Functionbfb450 and ClearAndDeallocate, from the twin 0xc68b00 (unmapped/support/Ownerc68b00_c68b00).
#include "Ownerbfb450.h"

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
    a_array._capacityAndFlags = Ownerbfb450::kNotOwned;
}

// Frees both arrays, the last one first, then lets the rest of the object clean up.
void Ownerbfb450::Functionbfb450()
{
    ClearAndDeallocate(floats);
    ClearAndDeallocate(transforms);
    Functionbfb0e0();
}
