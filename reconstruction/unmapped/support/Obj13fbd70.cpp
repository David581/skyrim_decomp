// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x13464b0 (unmapped/support/Obj13464b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13fbd70 Obj13fbd70::Function13fbd70
// CI hash: 0x13fbd70 ?Function13fbd70@Obj13fbd70@@QEAAXXZ
#include "Obj13fbd70.h"

// Clears the flag, writing only when it is set.
void Obj13fbd70::Function13fbd70()
{
    if (active) {
        active = false;
    }
}
