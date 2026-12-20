// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x889a30 Function889a30
// CI hash: 0x889a30 ?Function889a30@@YAXPEAXAEAUStack889a30@@@Z
// Adapted bodies: none.
#include "FreeFunction_889a30.h"

// guess: pops the pointer on top of the stack, releasing it
void Function889a30(void*, Stack889a30& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer889a30);
    reinterpret_cast<Pointer889a30*>(a_stack.data + (a_stack.size - step))->~Pointer889a30();
    a_stack.size -= step;
}
