// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x143a0b0 Obj143a0b0::Function143a0b0
// CI hash: 0x143a0b0 ?Function143a0b0@Obj143a0b0@@QEAAXXZ
#include "Obj143a0b0.h"

// Clears the flag, writing only when it is set.
void Obj143a0b0::Function143a0b0()
{
    if (active) {
        active = false;
    }
}
