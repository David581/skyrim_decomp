// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x892690 Function892690
// CI hash: 0x892690 ?Function892690@@YAXPEAXAEAUStack892690@@@Z
// Adapted bodies: none.
#include "FreeFunction_892690.h"

// guess: pops the pointer on top of the stack, releasing it
void Function892690(void*, Stack892690& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer892690);
    reinterpret_cast<Pointer892690*>(a_stack.data + (a_stack.size - step))->~Pointer892690();
    a_stack.size -= step;
}
