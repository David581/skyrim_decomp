// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x304ad0 Obj304ad0::Function304ad0
// CI hash: 0x304ad0 ?Function304ad0@Obj304ad0@@QEAAXPEAUOut304ad0@@@Z
// Adapted bodies: none.
#include "Obj304ad0.h"

// Marks the output as not done and lets the handle fill it.
void Obj304ad0::Function304ad0(Out304ad0* a_out)
{
    a_out->done = false;
    Fill304ad0(handle, a_out);
}
