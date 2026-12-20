// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1150a40 Obj1150a40::Clear
// CI hash: 0x1150a40 ?Clear@Obj1150a40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1150a40.h"

// guess: unlinks and frees every block of the list
void Obj1150a40::Clear()
{
    while (head) {
        Remove(head);
    }
}
