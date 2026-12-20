// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10eb7f0 Obj10eb7f0::Clear
// CI hash: 0x10eb7f0 ?Clear@Obj10eb7f0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj10eb7f0.h"

// guess: unlinks and frees every block of the list
void Obj10eb7f0::Clear()
{
    while (head) {
        Remove(head);
    }
}
