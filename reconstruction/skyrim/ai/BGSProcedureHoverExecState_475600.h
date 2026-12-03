// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSProcedureHoverExecState, BGSProcedureHoverExecState::BGSProcedureHoverExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// pTargetLocation, spPathRequest, bHasPathingRequest: SYMBOLS(fo4-pdb)
// IAIWorldLocation, PathingRequest: GUESS(low)
#pragma once

class IAIWorldLocation;
class PathingRequest;

class BGSProcedureHoverExecState
{
public:
    BGSProcedureHoverExecState();
    virtual ~BGSProcedureHoverExecState();

    IAIWorldLocation* pTargetLocation;  // 08
    PathingRequest*   spPathRequest;    // 10
    bool              bHasPathingRequest;  // 18
};
