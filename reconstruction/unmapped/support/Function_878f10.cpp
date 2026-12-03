// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x878f10 Function_878f10::Function878f10
// CI hash: 0x878f10 ?Function878f10@Function_878f10@@QEAAXPEAUThread_878f10@@@Z
// Adapted bodies: none
#include "Function_878f10.h"

// Tests a thread-local node reference with the stored predicate, then enters a child or ascends (guess).
void Function_878f10::Function878f10(Thread_878f10* a_thread)
{
    NodeRef_878f10 ref = g_tls6a0->ref128;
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
