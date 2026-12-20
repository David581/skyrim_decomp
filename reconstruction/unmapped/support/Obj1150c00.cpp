// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1150c00 Obj1150c00::Clear
// CI hash: 0x1150c00 ?Clear@Obj1150c00@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1150c00.h"

// guess: unlinks and frees every block of the list
void Obj1150c00::Clear()
{
    while (head) {
        Remove(head);
    }
}
