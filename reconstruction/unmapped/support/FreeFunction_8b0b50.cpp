// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b0b50 Function8b0b50
// CI hash: 0x8b0b50 ?Function8b0b50@@YAXPEAXAEAUStack8b0b50@@@Z
// Adapted bodies: none.
#include "FreeFunction_8b0b50.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8b0b50(void*, Stack8b0b50& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8b0b50);
    reinterpret_cast<Element8b0b50*>(a_stack.data + (a_stack.size - step))->~Element8b0b50();
    a_stack.size -= step;
}
