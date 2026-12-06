// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x18a010 ExtraAttachedArrows3D::Function18a010
// Adapted bodies: none
#include "ExtraAttachedArrows3D_18a010.h"

void ExtraAttachedArrows3D::Function18a010(ArrowModel* model, ArrowProjectile* projectile)
{
    if (entries[head].Function18a750(model, projectile)) {
        ++tail;
        if (tail == count) {
            tail = 0;
        }
    }
    ++head;
    if (head == count) {
        head = 0;
    }
}
