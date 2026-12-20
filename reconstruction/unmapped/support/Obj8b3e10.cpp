// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b3e10 Obj8b3e10::Store
// CI hash: 0x8b3e10 ?Store@Obj8b3e10@@QEAAXPEAVBuffer8b3e10@@PEAVArg8b3e10@@@Z
// Adapted bodies: none.
#include "Obj8b3e10.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj8b3e10::Store(Buffer8b3e10* a_buffer, Arg8b3e10* a_arg)
{
    Space8b3e10 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr8b3e10& slot = *reinterpret_cast<RefPtr8b3e10*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
