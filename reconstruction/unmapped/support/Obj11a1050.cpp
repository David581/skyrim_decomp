// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11a1050 Obj11a1050::Function11a1050
// CI hash: 0x11a1050 ?Function11a1050@Obj11a1050@@SAXPEAUTarget11a1050@@@Z
#include "Obj11a1050.h"

// Sets one flag on the target, if there is one.
void Obj11a1050::Function11a1050(Target11a1050* a_target)
{
    if (a_target) {
        a_target->flags |= 0x400;
    }
}
