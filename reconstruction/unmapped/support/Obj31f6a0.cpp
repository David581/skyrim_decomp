// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x31f6a0 Obj31f6a0::Function31f6a0
// CI hash: 0x31f6a0 ?Function31f6a0@Obj31f6a0@@QEAAXPEAUOut31f6a0@@@Z
#include "Obj31f6a0.h"

// Marks the output as not done and lets the handle fill it.
void Obj31f6a0::Function31f6a0(Out31f6a0* a_out)
{
    a_out->done = false;
    Fill31f6a0(handle, a_out);
}
