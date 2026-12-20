// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x88bd10 Obj88bd10::Store
// CI hash: 0x88bd10 ?Store@Obj88bd10@@QEAAXPEAVBuffer88bd10@@PEAVArg88bd10@@@Z
// Adapted bodies: none.
#include "Obj88bd10.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj88bd10::Store(Buffer88bd10* a_buffer, Arg88bd10* a_arg)
{
    Space88bd10 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr88bd10& slot = *reinterpret_cast<RefPtr88bd10*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
