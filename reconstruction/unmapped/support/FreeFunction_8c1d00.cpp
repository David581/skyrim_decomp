// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c1d00 Function8c1d00
// CI hash: 0x8c1d00 ?Function8c1d00@@YAXPEAXAEAUStack8c1d00@@@Z
// Adapted bodies: none.
#include "FreeFunction_8c1d00.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8c1d00(void*, Stack8c1d00& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8c1d00);
    reinterpret_cast<Pointer8c1d00*>(a_stack.data + (a_stack.size - step))->~Pointer8c1d00();
    a_stack.size -= step;
}
