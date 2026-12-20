// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8925f0 Function8925f0
// CI hash: 0x8925f0 ?Function8925f0@@YAXPEAXAEAUStack8925f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8925f0.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8925f0(void*, Stack8925f0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8925f0);
    reinterpret_cast<Element8925f0*>(a_stack.data + (a_stack.size - step))->~Element8925f0();
    a_stack.size -= step;
}
