// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x508150 Function_508150::Function508150
// CI hash: 0x508150 ?Function508150@Function_508150@@QEAAIPEAX@Z
// Adapted bodies: none
#include "Function_508150.h"

void Function506a30(void* a_pool, Dispatcher_508150* a_dispatcher, void* a_unused);

// guess: same compiled code as exemplar 0x2460f0 apart from relocated fields; its role here is not established.
std::uint32_t Function_508150::Function508150(void* a_sub)
{
    std::uint64_t unused;
    SubD0_508150* sub = &subD0;
    Dispatcher_508150 disp;
    disp.pObj = sub;
    disp.pSub = a_sub;
    disp.uiCount = 0;
    Function506a30(&sub->pool60, &disp, &unused);
    return disp.uiCount;
}
