// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x45f000 (unmapped/support/Function_45f000): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x4655e0 Function_4655e0::Function4655e0
// CI hash: 0x4655e0 ?Function4655e0@Function_4655e0@@QEAAXPEAUArg1_4655e0@@PEAX@Z
#include "Function_4655e0.h"

// Calls the virtual slot while the target is absent or not ready, then forwards a ready target (guess).
void Function_4655e0::Function4655e0(Arg1_4655e0* a_arg1, void* a_arg2)
{
    Sub_4655e0* sub = a_arg1->sub;
    if (!sub->target || !sub->target->Slot12()) {
        Slot09(a_arg1);
    }
    if (sub->target && sub->target->Slot12()) {
        Helper_4964b0(a_arg2, sub->target);
    }
}
