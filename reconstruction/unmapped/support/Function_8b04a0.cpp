// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8895a0 (unmapped/support/Function_8895a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8b04a0 Function_8b04a0::Function8b04a0
// CI hash: 0x8b04a0 ?Function8b04a0@Function_8b04a0@@QEBAXPEAUThread_8b04a0@@@Z
// Adapted bodies: none
#include "Function_8b04a0.h"

void Helper_8a9550(void* a_ptr);

// guess: same compiled code as exemplar 0x8895a0 apart from relocated fields; its role here is not established.
void Function_8b04a0::Function8b04a0(Thread_8b04a0* a_thread) const
{
    std::uint32_t off;
    {
        StackEntry_8b04a0 entry;
        a_thread->Helper_55f110(&entry, 8);
        off = entry.offset08;
    }
    *reinterpret_cast<std::uint64_t*>(a_thread->stackBase + off) = 0;
    Helper_8a9550(a_thread->stackBase + a_thread->stackPos120);
}
