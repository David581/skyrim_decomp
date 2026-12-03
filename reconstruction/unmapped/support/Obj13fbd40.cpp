// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13fbd40 Obj13fbd40::Function13fbd40
// CI hash: 0x13fbd40 ?Function13fbd40@Obj13fbd40@@QEAAXXZ
#include "Obj13fbd40.h"

// Clears the flag, writing only when it is set.
void Obj13fbd40::Function13fbd40()
{
    if (active) {
        active = false;
    }
}
