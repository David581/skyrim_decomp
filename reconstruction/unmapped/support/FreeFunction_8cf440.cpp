// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8cf440 Function8cf440
// CI hash: 0x8cf440 ?Function8cf440@@YAXPEAXAEAUStack8cf440@@@Z
// Adapted bodies: none.
#include "FreeFunction_8cf440.h"

// guess: pops the element on top of the stack, releasing its pointer
void Function8cf440(void*, Stack8cf440& a_stack)
{
    constexpr std::uint32_t step = sizeof(Element8cf440);
    reinterpret_cast<Element8cf440*>(a_stack.data + (a_stack.size - step))->~Element8cf440();
    a_stack.size -= step;
}
