// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x2460f0 (unmapped/support/Function_2460f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x513c60 Function_513c60::Function513c60
// CI hash: 0x513c60 ?Function513c60@Function_513c60@@QEAAIPEAX@Z
// Adapted bodies: none
#include "Function_513c60.h"

void Function5124a0(void* a_pool, Dispatcher_513c60* a_dispatcher, void* a_unused);

// guess: same compiled code as exemplar 0x2460f0 apart from relocated fields; its role here is not established.
std::uint32_t Function_513c60::Function513c60(void* a_sub)
{
    std::uint64_t unused;
    SubD0_513c60* sub = &subD0;
    Dispatcher_513c60 disp;
    disp.pObj = sub;
    disp.pSub = a_sub;
    disp.uiCount = 0;
    Function5124a0(&sub->pool60, &disp, &unused);
    return disp.uiCount;
}
