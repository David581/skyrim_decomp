// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c25a0 Obj8c25a0::Store
// CI hash: 0x8c25a0 ?Store@Obj8c25a0@@QEAAXPEAVBuffer8c25a0@@PEAVArg8c25a0@@@Z
// Adapted bodies: none.
#include "Obj8c25a0.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj8c25a0::Store(Buffer8c25a0* a_buffer, Arg8c25a0* a_arg)
{
    Space8c25a0 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr8c25a0& slot = *reinterpret_cast<RefPtr8c25a0*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
