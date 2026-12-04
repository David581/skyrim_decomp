// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11a7730 Obj11a7730::Function11a7730
// CI hash: 0x11a7730 ?Function11a7730@Obj11a7730@@SAXPEAUTarget11a7730@@@Z
#include "Obj11a7730.h"

// Sets one flag on the target, if there is one.
void Obj11a7730::Function11a7730(Target11a7730* a_target)
{
    if (a_target) {
        a_target->flags |= 0x80000;
    }
}
