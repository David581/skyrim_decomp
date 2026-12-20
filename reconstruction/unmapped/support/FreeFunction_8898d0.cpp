// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8898d0 Function8898d0
// CI hash: 0x8898d0 ?Function8898d0@@YAXPEAXAEAUStack8898d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8898d0.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8898d0(void*, Stack8898d0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8898d0);
    reinterpret_cast<Pointer8898d0*>(a_stack.data + (a_stack.size - step))->~Pointer8898d0();
    a_stack.size -= step;
}
