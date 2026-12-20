// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8c1cb0 Function8c1cb0
// CI hash: 0x8c1cb0 ?Function8c1cb0@@YAXPEAXAEAUStack8c1cb0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8c1cb0.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8c1cb0(void*, Stack8c1cb0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8c1cb0);
    reinterpret_cast<Element8c1cb0*>(a_stack.data + (a_stack.size - step))->~Element8c1cb0();
    a_stack.size -= step;
}
