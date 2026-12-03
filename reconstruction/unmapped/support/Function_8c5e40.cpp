// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8c5e40 Function_8c5e40::Function8c5e40
// CI hash: 0x8c5e40 ?Function8c5e40@Function_8c5e40@@QEBAXPEAUThread_8c5e40@@@Z
// Adapted bodies: none
#include "Function_8c5e40.h"

void Helper_8c40a0(void* a_ptr);

// guess: same compiled code as exemplar 0x8895a0 apart from relocated fields; its role here is not established.
void Function_8c5e40::Function8c5e40(Thread_8c5e40* a_thread) const
{
    std::uint32_t off;
    {
        StackEntry_8c5e40 entry;
        a_thread->Helper_55f110(&entry, 8);
        off = entry.offset08;
    }
    *reinterpret_cast<std::uint64_t*>(a_thread->stackBase + off) = 0;
    Helper_8c40a0(a_thread->stackBase + a_thread->stackPos120);
}
