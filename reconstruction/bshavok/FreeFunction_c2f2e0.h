// Source exposure: mixed (the pinned image listing; through the included shared headers, CrashLogger PDB names and layouts, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the order in which the table is filled follows the merged unmapped/support/Ownerc2eb40_c2eb40.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InitCallbacksc2f2e0 from Ownerc2eb40::Functionc2eb40 in the merged unmapped/support/Ownerc2eb40_c2eb40.cpp
// Agent3FuncsIntern_c31020, its members, AgentFunc_c31020, hkpCollisionDispatcher_b34f20, Functionb34f20: from bshavok/Agent3FuncsIntern_c31020.h, labelled there
// Callbackc2eba0, Agent_c2ebf0, hkpAgent1nTrack, DestroyAgents, Functionc2f250, Functionc2f280, Functionc2f2d0: declared and labelled in the other included headers
// Functionc2f2e0, InitCallbacksc2f2e0, Callbackc2f050, Callbackc2f2c0, ToAgentFuncc2f2e0, Callback, kShape3, kShape5, a_dispatcher, a_funcs, a_callback, funcs: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/Agent3FuncsIntern_c31020.h"
#include "bshavok/hkpAgent1nTrack_c2f1d0.h"
#include "unmapped/support/FreeFunction_2c69f0.h"
#include "unmapped/support/FreeFunction_baadb0.h"
#include "unmapped/support/FreeFunction_c2eba0.h"
#include "unmapped/wrappers/FreeFunction_c2f250.h"
#include "unmapped/wrappers/FreeFunction_c2f280.h"

// The two kinds of shape this agent is for, by their numbers.
constexpr std::int32_t kShape3 = 3;
constexpr std::int32_t kShape5 = 5;

void Callbackc2f050();  // at 0xc2f050, address taken only, so its parameters are not established
// The merged Objc2f2c0.h makes this one a member function, whose address does not fit a table of plain functions.
void Callbackc2f2c0();  // at 0xc2f2c0, address taken only

// The table keeps every callback as a plain function without parameters.
template <class Callback>
inline AgentFunc_c31020 ToAgentFuncc2f2e0(Callback* a_callback)
{
    return reinterpret_cast<AgentFunc_c31020>(a_callback);
}

// Fills the table with the callbacks of this agent, which has no filter update and is not predictive.
inline void InitCallbacksc2f2e0(Agent3FuncsIntern_c31020& a_funcs)
{
    a_funcs.createFunc = ToAgentFuncc2f2e0(Callbackc2eba0);
    a_funcs.processFunc = Agent_c2ebf0;
    a_funcs.sepNormalFunc = Callbackc2f050;
    a_funcs.cleanupFunc = ToAgentFuncc2f2e0(hkpAgent1nTrack::DestroyAgents);
    a_funcs.removePointFunc = ToAgentFuncc2f2e0(Functionc2f250);
    a_funcs.commitPotentialFunc = ToAgentFuncc2f2e0(Functionc2f280);
    a_funcs.createZombieFunc = Callbackc2f2c0;
    a_funcs.updateFilterFunc = nullptr;
    a_funcs.destroyFunc = Functionc2f2d0;
    a_funcs.isPredictive = false;
}

// Registers the agent for the shape kinds 5 and 3.
void Functionc2f2e0(hkpCollisionDispatcher_b34f20* a_dispatcher);  // compared: 0xc2f2e0
