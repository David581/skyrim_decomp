// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x2460f0 Function_2460f0::Function2460f0
// CI hash: 0x2460f0 ?Function2460f0@Function_2460f0@@QEAAIPEAX@Z
// Adapted bodies: none
#include "Function_2460f0.h"

void Function2447f0(void* a_pool, Dispatcher_2460f0* a_dispatcher, void* a_unused);  // 0x2447f0

// Runs a dispatcher over the member pool and returns its count (guess).
std::uint32_t Function_2460f0::Function2460f0(void* a_sub)
{
    std::uint64_t unused;
    SubD0_2460f0* sub = &subD0;
    Dispatcher_2460f0 disp;
    disp.pObj = sub;
    disp.pSub = a_sub;
    disp.uiCount = 0;
    Function2447f0(&sub->pool60, &disp, &unused);
    return disp.uiCount;
}
