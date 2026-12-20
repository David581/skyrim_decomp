// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x889830 Function889830
// CI hash: 0x889830 ?Function889830@@YAXPEAXAEAUStack889830@@@Z
// Adapted bodies: none.
#include "FreeFunction_889830.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function889830(void*, Stack889830& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element889830);
    reinterpret_cast<Element889830*>(a_stack.data + (a_stack.size - step))->~Element889830();
    a_stack.size -= step;
}
