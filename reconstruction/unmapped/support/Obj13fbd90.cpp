// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13fbd90 Obj13fbd90::Function13fbd90
// CI hash: 0x13fbd90 ?Function13fbd90@Obj13fbd90@@QEAAXXZ
#include "Obj13fbd90.h"

// Clears the flag, writing only when it is set.
void Obj13fbd90::Function13fbd90()
{
    if (active) {
        active = false;
    }
}
