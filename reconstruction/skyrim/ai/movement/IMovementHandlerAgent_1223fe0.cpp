// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1223fe0 IMovementHandlerAgent::Function1223fe0
// Adapted bodies: none
#include "IMovementHandlerAgent_1223fe0.h"

// Reports whether a_agent exists and is of the agent type a_type.
bool IMovementHandlerAgent::Function1223fe0(const IMovementHandlerAgent* a_agent, const MovementAgentType& a_type)
{
    if (a_agent) {
        return a_agent->GetAgentType().id == a_type.id;
    }
    return false;
}
