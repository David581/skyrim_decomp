// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x892d40 Obj892d40::Store
// CI hash: 0x892d40 ?Store@Obj892d40@@QEAAXPEAVBuffer892d40@@PEAVArg892d40@@@Z
// Adapted bodies: none.
#include "Obj892d40.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj892d40::Store(Buffer892d40* a_buffer, Arg892d40* a_arg)
{
    Space892d40 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr892d40& slot = *reinterpret_cast<RefPtr892d40*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
