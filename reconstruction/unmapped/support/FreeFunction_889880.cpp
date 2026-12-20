// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x889880 Function889880
// CI hash: 0x889880 ?Function889880@@YAXPEAXAEAUStack889880@@@Z
// Adapted bodies: none.
#include "FreeFunction_889880.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function889880(void*, Stack889880& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element889880);
    reinterpret_cast<Element889880*>(a_stack.data + (a_stack.size - step))->~Element889880();
    a_stack.size -= step;
}
