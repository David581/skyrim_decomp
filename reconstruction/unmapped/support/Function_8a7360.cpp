// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8a7360 Function_8a7360::Function8a7360
// CI hash: 0x8a7360 ?Function8a7360@Function_8a7360@@QEBAXPEAUThread_8a7360@@@Z
// Adapted bodies: none
#include "Function_8a7360.h"

void Helper_89f240(void* a_ptr);

// guess: same compiled code as exemplar 0x8895a0 apart from relocated fields; its role here is not established.
void Function_8a7360::Function8a7360(Thread_8a7360* a_thread) const
{
    std::uint32_t off;
    {
        StackEntry_8a7360 entry;
        a_thread->Helper_55f110(&entry, 8);
        off = entry.offset08;
    }
    *reinterpret_cast<std::uint64_t*>(a_thread->stackBase + off) = 0;
    Helper_89f240(a_thread->stackBase + a_thread->stackPos120);
}
