// Source exposure: mixed (pinned image, CrashLogger and community declarations through Agent3FuncsIntern_c31020.h).
// Code origin: adapted from the merged Functionc31020 using this pair of shape types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc2ead0 RegisterAgentc2ead0
// CI hash: 0xc2ead0 ?RegisterAgentc2ead0@@YAXPEAVhkpCollisionDispatcher_b34f20@@@Z
// Adapted bodies: RegisterAgentc2ead0 from Functionc31020 in bshavok/Agent3FuncsIntern_c31020.cpp.
#include "FreeFunction_c2ead0.h"

// Registers a collision agent for two shapes of type 4.
void RegisterAgentc2ead0(hkpCollisionDispatcher_b34f20* dispatcher)
{
    constexpr std::int32_t kShape4 = 4;
    Agent3FuncsIntern_c31020 callbacks;
    InitCallbacksc2eb40(callbacks);
    dispatcher->Functionb34f20(callbacks, kShape4, kShape4);
}
