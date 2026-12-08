// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x304ad0 (unmapped/support/Obj304ad0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2d4490 Obj2d4490::Function2d4490
// CI hash: 0x2d4490 ?Function2d4490@Obj2d4490@@QEAAXPEAUOut2d4490@@@Z
#include "Obj2d4490.h"

// Marks the output as not done and lets the handle fill it.
void Obj2d4490::Function2d4490(Out2d4490* a_out)
{
    a_out->done = false;
    Fill2d4490(handle, a_out);
}
