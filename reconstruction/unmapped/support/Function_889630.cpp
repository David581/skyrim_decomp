// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x8817a0 (unmapped/support/Function_8817a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x889630 Function_889630::Function889630
// CI hash: 0x889630 ?Function889630@Function_889630@@QEAAXPEAUThread_889630@@@Z
// Adapted bodies: none
#include "Function_889630.h"

// guess: same compiled code as exemplar 0x8817a0 apart from relocated fields; its role here is not established.
void Function_889630::Function889630(Thread_889630* a_thread)
{
    {
        StackPos_889630 pos = a_thread->AllocStack(0x10);
        auto* slot = reinterpret_cast<std::uint64_t*>(a_thread->stackBase + pos.offset);
        slot[0] = 0;
        slot[1] = 0;
    }
    Helper_884330(a_thread->stackBase + a_thread->objOffset);
}
