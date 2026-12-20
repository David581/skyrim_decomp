// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c5f30 Function8c5f30
// CI hash: 0x8c5f30 ?Function8c5f30@@YAXPEAXAEAUStack8c5f30@@@Z
// Adapted bodies: none.
#include "FreeFunction_8c5f30.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8c5f30(void*, Stack8c5f30& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8c5f30);
    reinterpret_cast<Pointer8c5f30*>(a_stack.data + (a_stack.size - step))->~Pointer8c5f30();
    a_stack.size -= step;
}
