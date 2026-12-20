// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c6350 Obj8c6350::Store
// CI hash: 0x8c6350 ?Store@Obj8c6350@@QEAAXPEAVBuffer8c6350@@PEAVArg8c6350@@@Z
// Adapted bodies: none.
#include "Obj8c6350.h"

// guess: reserves an empty pointer-sized slot, then points the buffer's current slot at the object a_arg names
void Obj8c6350::Store(Buffer8c6350* a_buffer, Arg8c6350* a_arg)
{
    Space8c6350 space;
    Function55f110(a_buffer, space, sizeof(void*));
    *reinterpret_cast<void**>(a_buffer->base + space.offset) = nullptr;
    RefPtr8c6350& slot = *reinterpret_cast<RefPtr8c6350*>(a_buffer->base + a_buffer->current);
    slot = Function855090(a_arg);
}
