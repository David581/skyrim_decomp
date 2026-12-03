// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x889520 Function_889520::Function889520
// CI hash: 0x889520 ?Function889520@Function_889520@@QEAAXPEAUThread_889520@@@Z
// Adapted bodies: none
#include "Function_889520.h"

// guess: same compiled code as exemplar 0x8817a0 apart from relocated fields; its role here is not established.
void Function_889520::Function889520(Thread_889520* a_thread)
{
    {
        StackPos_889520 pos = a_thread->AllocStack(0x10);
        auto* slot = reinterpret_cast<std::uint64_t*>(a_thread->stackBase + pos.offset);
        slot[0] = 0;
        slot[1] = 0;
    }
    Helper_8854b0(a_thread->stackBase + a_thread->objOffset);
}
