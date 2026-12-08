// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11a77d0 Obj11a77d0::Function11a77d0
// CI hash: 0x11a77d0 ?Function11a77d0@Obj11a77d0@@SAXPEAUTarget11a77d0@@@Z
#include "Obj11a77d0.h"

// Sets one flag on the target, if there is one.
void Obj11a77d0::Function11a77d0(Target11a77d0* a_target)
{
    if (a_target) {
        a_target->flags |= 0x20000;
    }
}
