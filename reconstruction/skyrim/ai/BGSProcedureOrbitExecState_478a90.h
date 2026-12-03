// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original, from the pinned image listing; class and method name from the CrashLogger PDB.
// BGSProcedureOrbitExecState, BGSProcedureOrbitExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// IAIWorldLocation, PathingRequest, pTargetLocation, spPathRequest, bInitInFlight, bHasPathingRequest: GUESS(low)
#pragma once

#include <cstdint>

class IAIWorldLocation;
class PathingRequest;

class BGSProcedureOrbitExecState
{
public:
    BGSProcedureOrbitExecState();
    virtual ~BGSProcedureOrbitExecState();

    IAIWorldLocation* pTargetLocation{ nullptr };  // 08
    PathingRequest*   spPathRequest{ nullptr };    // 10
    bool              bInitInFlight{ false };      // 18
    bool              bHasPathingRequest{ false }; // 19
};
