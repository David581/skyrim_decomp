// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x892dd0 Obj892dd0::Store
// CI hash: 0x892dd0 ?Store@Obj892dd0@@QEAAXPEAVBuffer892dd0@@PEAVArg892dd0@@@Z
// Adapted bodies: none.
#include "Obj892dd0.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj892dd0::Store(Buffer892dd0* a_buffer, Arg892dd0* a_arg)
{
    Space892dd0 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr892dd0& slot = *reinterpret_cast<RefPtr892dd0*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
