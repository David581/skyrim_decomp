// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b3ba0 Function8b3ba0
// CI hash: 0x8b3ba0 ?Function8b3ba0@@YAXPEAXAEAUStack8b3ba0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8b3ba0.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8b3ba0(void*, Stack8b3ba0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8b3ba0);
    reinterpret_cast<Pointer8b3ba0*>(a_stack.data + (a_stack.size - step))->~Pointer8b3ba0();
    a_stack.size -= step;
}
