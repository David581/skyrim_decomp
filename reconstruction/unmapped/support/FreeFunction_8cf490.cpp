// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8cf490 Function8cf490
// CI hash: 0x8cf490 ?Function8cf490@@YAXPEAXAEAUStack8cf490@@@Z
// Adapted bodies: none.
#include "FreeFunction_8cf490.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8cf490(void*, Stack8cf490& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8cf490);
    reinterpret_cast<Pointer8cf490*>(a_stack.data + (a_stack.size - step))->~Pointer8cf490();
    a_stack.size -= step;
}
