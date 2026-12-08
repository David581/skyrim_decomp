// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x304ac0 Obj304ac0::Function304ac0
// CI hash: 0x304ac0 ?Function304ac0@Obj304ac0@@QEAAXPEAUOut304ac0@@@Z
#include "Obj304ac0.h"

// Marks the output as not done and lets the handle fill it.
void Obj304ac0::Function304ac0(Out304ac0* a_out)
{
    a_out->done = false;
    Fill304ac0(handle, a_out);
}
