// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb7c510 Objb7c510::Functionb7c510
// CI hash: 0xb7c510 ?Functionb7c510@Objb7c510@@QEAAXXZ
// Adapted bodies: none.
#include "Objb7c510.h"

// guess: runs the two steps of a child object that are due in its present state.
void Objb7c510::Functionb7c510()
{
    if (child->state == 0 || child->state == 2) {
        child->Slot05();
    }
    if (child->state == 0 || child->state == 3) {
        child->Slot06();
    }
}
