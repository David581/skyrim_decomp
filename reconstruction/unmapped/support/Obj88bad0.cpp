// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88bad0 Obj88bad0::Store
// CI hash: 0x88bad0 ?Store@Obj88bad0@@QEAAXPEAVBuffer88bad0@@PEAVArg88bad0@@@Z
// Adapted bodies: none.
#include "Obj88bad0.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj88bad0::Store(Buffer88bad0* a_buffer, Arg88bad0* a_arg)
{
    Space88bad0 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr88bad0& slot = *reinterpret_cast<RefPtr88bad0*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
