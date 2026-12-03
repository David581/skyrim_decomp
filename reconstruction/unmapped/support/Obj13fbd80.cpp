// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13fbd80 Obj13fbd80::Function13fbd80
// CI hash: 0x13fbd80 ?Function13fbd80@Obj13fbd80@@QEAAXXZ
#include "Obj13fbd80.h"

// Clears the flag, writing only when it is set.
void Obj13fbd80::Function13fbd80()
{
    if (active) {
        active = false;
    }
}
