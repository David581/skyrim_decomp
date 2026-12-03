// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// IMovementHandlerAgent: EXE_RTTI
// IMovementHandlerAgent::Function1223fe0, IMovementHandlerAgent::GetAgentType, MovementAgentType, MovementAgentType::id: GUESS(low)
#pragma once

struct MovementAgentType
{
    const void* id;  // 00
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();                       // 00
    virtual const MovementAgentType& GetAgentType() const;  // 08

    // CrashLogger names this `anonymous_namespace'::FindAgentByType; the task binds it under this
    // provisional member name, so the anonymous-namespace free function is not spelled here.
    static bool Function1223fe0(const IMovementHandlerAgent* a_agent, const MovementAgentType& a_type);  // compared: 0x1223fe0
};
