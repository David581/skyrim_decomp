// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1453360 Obj1453360::Function1453360
// CI hash: 0x1453360 ?Function1453360@Obj1453360@@QEAAXXZ
#include "Obj1453360.h"

// Clears the flag, writing only when it is set.
void Obj1453360::Function1453360()
{
    if (active) {
        active = false;
    }
}
