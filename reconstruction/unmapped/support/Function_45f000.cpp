// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x45f000 Function_45f000::Function45f000
// CI hash: 0x45f000 ?Function45f000@Function_45f000@@QEAAXPEAUArg1_45f000@@PEAX@Z
// Adapted bodies: none
#include "Function_45f000.h"

// Calls the virtual slot while the target is absent or not ready, then forwards a ready target (guess).
void Function_45f000::Function45f000(Arg1_45f000* a_arg1, void* a_arg2)
{
    Sub_45f000* sub = a_arg1->sub;
    if (!sub->target || !sub->target->Slot12()) {
        Slot09(a_arg1);
    }
    if (sub->target && sub->target->Slot12()) {
        Helper_4964b0(a_arg2, sub->target);
    }
}
