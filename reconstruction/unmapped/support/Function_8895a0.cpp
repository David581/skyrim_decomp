// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x8895a0 Function_8895a0::Function8895a0
// CI hash: 0x8895a0 ?Function8895a0@Function_8895a0@@QEBAXPEAUThread_8895a0@@@Z
// Adapted bodies: none
#include "Function_8895a0.h"

void Helper_885af0(void* a_ptr);  // 0x885af0

// Pushes an eight-byte stack entry, clears it and hands the current stack position on (guess).
void Function_8895a0::Function8895a0(Thread_8895a0* a_thread) const
{
    std::uint32_t off;
    {
        StackEntry_8895a0 entry;
        a_thread->Helper_55f110(&entry, 8);
        off = entry.offset08;
    }
    *reinterpret_cast<std::uint64_t*>(a_thread->stackBase + off) = 0;
    Helper_885af0(a_thread->stackBase + a_thread->stackPos120);
}
