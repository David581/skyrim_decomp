// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8794e0 Function8794e0
// CI hash: 0x8794e0 ?Function8794e0@@YAXPEAXAEAUStack8794e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_8794e0.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8794e0(void*, Stack8794e0& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8794e0);
    reinterpret_cast<Element8794e0*>(a_stack.data + (a_stack.size - step))->~Element8794e0();
    a_stack.size -= step;
}
