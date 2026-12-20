// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x892640 Function892640
// CI hash: 0x892640 ?Function892640@@YAXPEAXAEAUStack892640@@@Z
// Adapted bodies: none.
#include "FreeFunction_892640.h"

// guess: pops the pointer on top of the stack, releasing it
void Function892640(void*, Stack892640& a_stack)
{
    constexpr std::uint32_t step = sizeof(Pointer892640);
    reinterpret_cast<Pointer892640*>(a_stack.data + (a_stack.size - step))->~Pointer892640();
    a_stack.size -= step;
}
