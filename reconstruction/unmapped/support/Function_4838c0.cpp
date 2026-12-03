// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x45f000 (unmapped/support/Function_45f000): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x4838c0 Function_4838c0::Function4838c0
// CI hash: 0x4838c0 ?Function4838c0@Function_4838c0@@QEAAXPEAUArg1_4838c0@@PEAX@Z
// Adapted bodies: none
#include "Function_4838c0.h"

// guess: same compiled code as exemplar 0x45f000 apart from relocated fields; its role here is not established.
void Function_4838c0::Function4838c0(Arg1_4838c0* a_arg1, void* a_arg2)
{
    Sub_4838c0* sub = a_arg1->sub;
    if (!sub->target || !sub->target->Slot12()) {
        Slot09(a_arg1);
    }
    if (sub->target && sub->target->Slot12()) {
        Helper_4964b0(a_arg2, sub->target);
    }
}
