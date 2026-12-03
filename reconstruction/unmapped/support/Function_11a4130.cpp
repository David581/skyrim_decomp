// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11a4130 Function_11a4130::Function11a4130
// CI hash: 0x11a4130 ?Function11a4130@Function_11a4130@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Function_11a4130.h"

// Stores one element directly, and changes to a growable array on the second one (guess).
void Function_11a4130::Function11a4130(void* a_elem)
{
    void* first = storage;
    if (first) {
        if (!isArray) {
            Vec_11a4130* vec = new Vec_11a4130();
            storage = vec;
            if (!vec) {
                return;
            }
            vec->Add(first);
            isArray = 1;
        }
        static_cast<Vec_11a4130*>(storage)->Add(a_elem);
    } else {
        storage = a_elem;
    }
}
