// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc41240 Functionc41240
// CI hash: 0xc41240 ?Functionc41240@@YAXPEAUItemArray_c41240@@@Z
// Adapted bodies: none.
#include "FreeFunction_c41240.h"

// Hands every item of the array to the same function, the last item first.
void Functionc41240(ItemArray_c41240* a_items)
{
    for (std::int32_t i = a_items->size - 1; i >= 0; --i) {
        Callee_bad530(a_items->items[i]);
    }
}
