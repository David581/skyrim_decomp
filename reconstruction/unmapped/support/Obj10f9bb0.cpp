// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10f9bb0 Obj10f9bb0::Clear
// CI hash: 0x10f9bb0 ?Clear@Obj10f9bb0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj10f9bb0.h"

// guess: unlinks and frees every block of the list
void Obj10f9bb0::Clear()
{
    while (head) {
        Remove(head);
    }
}
