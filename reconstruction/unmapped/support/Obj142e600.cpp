// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x142e600 Obj142e600::Function142e600
// CI hash: 0x142e600 ?Function142e600@Obj142e600@@QEAAXXZ
#include "Obj142e600.h"

// Clears the flag, writing only when it is set.
void Obj142e600::Function142e600()
{
    if (active) {
        active = false;
    }
}
