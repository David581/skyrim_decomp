// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8cf6c0 Function8cf6c0
// CI hash: 0x8cf6c0 ?Function8cf6c0@@YAXPEAXAEAUStack8cf6c0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8cf6c0.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8cf6c0(void*, Stack8cf6c0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8cf6c0);
    reinterpret_cast<Pointer8cf6c0*>(a_stack.data + (a_stack.size - step))->~Pointer8cf6c0();
    a_stack.size -= step;
}
