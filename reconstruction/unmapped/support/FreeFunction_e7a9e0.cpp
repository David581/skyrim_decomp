// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the declarations of thirdparty/scaleform/Arraye7aa50_e7aa50.h, labelled there; through it, the other sources named there).
// Code origin: original reconstruction from the pinned image listing.
// 0xe7a9e0 Functione7a9e0
// CI hash: 0xe7a9e0 ?Functione7a9e0@@YAXPEAUArraye7aa50@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_e7a9e0.h"

// Resize the array and construct each newly added element.
void Functione7a9e0(Arraye7aa50* a_array, std::size_t a_size)
{
    const auto oldSize = a_array->size;
    // The array gives its own address as well: the heap that it lies in is the one that its data comes from.
    a_array->Resize(a_array, a_size);
    if (a_size > oldSize) {
        auto* next = a_array->data + oldSize;
        for (auto remaining = a_size - oldSize; remaining; --remaining) {
            ::new (next) Obje03a20;
            ++next;
        }
    }
}
