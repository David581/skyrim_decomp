// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a8a10 Obj8a8a10::Store
// CI hash: 0x8a8a10 ?Store@Obj8a8a10@@QEAAXPEAVBuffer8a8a10@@PEAVArg8a8a10@@@Z
// Adapted bodies: none.
#include "Obj8a8a10.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj8a8a10::Store(Buffer8a8a10* a_buffer, Arg8a8a10* a_arg)
{
    Space8a8a10 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr8a8a10& slot = *reinterpret_cast<RefPtr8a8a10*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
