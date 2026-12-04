// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11a1060 Obj11a1060::Function11a1060
// CI hash: 0x11a1060 ?Function11a1060@Obj11a1060@@SAXPEAUTarget11a1060@@@Z
#include "Obj11a1060.h"

// Sets one flag on the target, if there is one.
void Obj11a1060::Function11a1060(Target11a1060* a_target)
{
    if (a_target) {
        a_target->flags |= 0x400000;
    }
}
