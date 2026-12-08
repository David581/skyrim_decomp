// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x61e970 Obj61e970::Function61e970
// CI hash: 0x61e970 ?Function61e970@Obj61e970@@QEAAXPEAUOut61e970@@@Z
#include "Obj61e970.h"

// Marks the output as not done and lets the handle fill it.
void Obj61e970::Function61e970(Out61e970* a_out)
{
    a_out->done = false;
    Fill61e970(handle, a_out);
}
