// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a0e50 Obj11a0e50::Function11a0e50
// CI hash: 0x11a0e50 ?Function11a0e50@Obj11a0e50@@SAXPEAUTarget11a0e50@@@Z
// Adapted bodies: none.
#include "Obj11a0e50.h"

// Sets two flags on the target, if there is one.
void Obj11a0e50::Function11a0e50(Target11a0e50* a_target)
{
    if (a_target) {
        a_target->flags |= 0x2001000;
    }
}
