// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xac12e0 TypeCollector_ac12e0::CollectTypes
// CI hash: 0xac12e0 ?CollectTypes@TypeCollector_ac12e0@@QEAAXAEBU?$hkArray@PEAUTypedItem_ac12e0@@@@AEAU?$hkArray@PEBX@@@Z
// Adapted bodies: none
#include "TypeCollector_ac12e0.h"

// The types stay in the order in which they are first seen.
void TypeCollector_ac12e0::CollectTypes(const hkArray<TypedItem_ac12e0*>& a_items, hkArray<const void*>& a_types)
{
    PointerSet_ac12e0 seen;
    a_types._size = 0;
    for (std::int32_t i = 0; i < a_items._size; i++) {
        const TypedItem_ac12e0* const item = a_items._data[i];
        if (item->type) {
            const void* const type = item->type;
            if (seen.Find(type) > seen.hashModulus) {
                seen.Insert(g_containerHeapAllocator, type, 1);
                a_types.PushBack(g_containerHeapAllocator, type);
            }
        }
    }
    seen.Clear(g_containerHeapAllocator);
}
