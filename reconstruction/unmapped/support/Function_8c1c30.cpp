// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8c1c30 Function_8c1c30::Function8c1c30
// CI hash: 0x8c1c30 ?Function8c1c30@Function_8c1c30@@QEBAXPEAUThread_8c1c30@@@Z
// Adapted bodies: none
#include "Function_8c1c30.h"

void Helper_8bc7f0(void* a_ptr);

// guess: same compiled code as exemplar 0x8895a0 apart from relocated fields; its role here is not established.
void Function_8c1c30::Function8c1c30(Thread_8c1c30* a_thread) const
{
    std::uint32_t off;
    {
        StackEntry_8c1c30 entry;
        a_thread->Helper_55f110(&entry, 8);
        off = entry.offset08;
    }
    *reinterpret_cast<std::uint64_t*>(a_thread->stackBase + off) = 0;
    Helper_8bc7f0(a_thread->stackBase + a_thread->stackPos120);
}
