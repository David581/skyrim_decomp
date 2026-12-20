// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a7750 Function8a7750
// CI hash: 0x8a7750 ?Function8a7750@@YAXPEAXAEAUStack8a7750@@@Z
// Adapted bodies: none.
#include "FreeFunction_8a7750.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8a7750(void*, Stack8a7750& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8a7750);
    reinterpret_cast<Element8a7750*>(a_stack.data + (a_stack.size - step))->~Element8a7750();
    a_stack.size -= step;
}
