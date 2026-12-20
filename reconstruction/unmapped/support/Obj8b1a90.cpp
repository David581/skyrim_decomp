// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b1a90 Obj8b1a90::Store
// CI hash: 0x8b1a90 ?Store@Obj8b1a90@@QEAAXPEAVBuffer8b1a90@@PEAVArg8b1a90@@@Z
// Adapted bodies: none.
#include "Obj8b1a90.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj8b1a90::Store(Buffer8b1a90* a_buffer, Arg8b1a90* a_arg)
{
    Space8b1a90 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr8b1a90& slot = *reinterpret_cast<RefPtr8b1a90*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
