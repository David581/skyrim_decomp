// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11a0ed0 Obj11a0ed0::Function11a0ed0
// CI hash: 0x11a0ed0 ?Function11a0ed0@Obj11a0ed0@@SAXPEAUTarget11a0ed0@@@Z
#include "Obj11a0ed0.h"

// Sets two flags on the target, if there is one.
void Obj11a0ed0::Function11a0ed0(Target11a0ed0* a_target)
{
    if (a_target) {
        a_target->flags |= 0x2001000;
    }
}
