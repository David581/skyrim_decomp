// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a77a0 Function8a77a0
// CI hash: 0x8a77a0 ?Function8a77a0@@YAXPEAXAEAUStack8a77a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8a77a0.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8a77a0(void*, Stack8a77a0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8a77a0);
    reinterpret_cast<Pointer8a77a0*>(a_stack.data + (a_stack.size - step))->~Pointer8a77a0();
    a_stack.size -= step;
}
