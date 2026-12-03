// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x51f270 Function_51f270::Function51f270
// CI hash: 0x51f270 ?Function51f270@Function_51f270@@QEAAIPEAX@Z
// Adapted bodies: none
#include "Function_51f270.h"

void Function51da40(void* a_pool, Dispatcher_51f270* a_dispatcher, void* a_unused);

// guess: same compiled code as exemplar 0x2460f0 apart from relocated fields; its role here is not established.
std::uint32_t Function_51f270::Function51f270(void* a_sub)
{
    std::uint64_t unused;
    SubD0_51f270* sub = &subD0;
    Dispatcher_51f270 disp;
    disp.pObj = sub;
    disp.pSub = a_sub;
    disp.uiCount = 0;
    Function51da40(&sub->pool60, &disp, &unused);
    return disp.uiCount;
}
