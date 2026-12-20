// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b0850 Function8b0850
// CI hash: 0x8b0850 ?Function8b0850@@YAXPEAXAEAUStack8b0850@@@Z
// Adapted bodies: none.
#include "FreeFunction_8b0850.h"

// guess: pops the pointer on top of the stack, releasing it
void Function8b0850(void*, Stack8b0850& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer8b0850);
    reinterpret_cast<Pointer8b0850*>(a_stack.data + (a_stack.size - step))->~Pointer8b0850();
    a_stack.size -= step;
}
