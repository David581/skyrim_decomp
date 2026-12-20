// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x889970 Function889970
// CI hash: 0x889970 ?Function889970@@YAXPEAXAEAUStack889970@@@Z
// Adapted bodies: none.
#include "FreeFunction_889970.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function889970(void*, Stack889970& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element889970);
    reinterpret_cast<Element889970*>(a_stack.data + (a_stack.size - step))->~Element889970();
    a_stack.size -= step;
}
