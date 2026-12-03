// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xfd7ea0 Function_fd7ea0::Functionfd7ea0
// CI hash: 0xfd7ea0 ?Functionfd7ea0@Function_fd7ea0@@QEAAIPEAX@Z
// Adapted bodies: none
#include "Function_fd7ea0.h"

void Functionfd6d70(void* a_pool, Dispatcher_fd7ea0* a_dispatcher, void* a_unused);

// guess: same compiled code as exemplar 0x2460f0 apart from relocated fields; its role here is not established.
std::uint32_t Function_fd7ea0::Functionfd7ea0(void* a_sub)
{
    std::uint64_t unused;
    SubD0_fd7ea0* sub = &subD0;
    Dispatcher_fd7ea0 disp;
    disp.pObj = sub;
    disp.pSub = a_sub;
    disp.uiCount = 0;
    Functionfd6d70(&sub->pool60, &disp, &unused);
    return disp.uiCount;
}
