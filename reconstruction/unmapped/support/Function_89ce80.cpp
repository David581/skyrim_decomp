// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x878f10 (unmapped/support/Function_878f10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x89ce80 Function_89ce80::Function89ce80
// CI hash: 0x89ce80 ?Function89ce80@Function_89ce80@@QEAAXPEAUThread_89ce80@@@Z
#include "Function_89ce80.h"

// guess: same compiled code as exemplar 0x878f10 apart from relocated fields; its role here is not established.
void Function_89ce80::Function89ce80(Thread_89ce80* a_thread)
{
    NodeRef_89ce80 ref = g_tls6a0->ref128;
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
