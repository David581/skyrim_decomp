// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x878f10 (unmapped/support/Function_878f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x8a6fe0 Function_8a6fe0::Function8a6fe0
// CI hash: 0x8a6fe0 ?Function8a6fe0@Function_8a6fe0@@QEAAXPEAUThread_8a6fe0@@@Z
#include "Function_8a6fe0.h"

// guess: same compiled code as exemplar 0x878f10 apart from relocated fields; its role here is not established.
void Function_8a6fe0::Function8a6fe0(Thread_8a6fe0* a_thread)
{
    NodeRef_8a6fe0 ref = g_tls6a0->ref128;
    std::uintptr_t val = ref.base ? (*ref.base + ref.offset) : 0;
    if (pred(val)) {
        a_thread->EnterChild(0);
        return;
    }
    if (flag30) {
        a_thread->state148 = 1;
    }
    a_thread->Ascend();
}
