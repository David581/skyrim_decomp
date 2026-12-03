// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x475600 BGSProcedureHoverExecState::BGSProcedureHoverExecState
// CI hash: 0x475600 ??0BGSProcedureHoverExecState@@QEAA@XZ
// Adapted bodies: none
#include "BGSProcedureHoverExecState_475600.h"

// Constructor: clears the target location, the path request pointer and the path request flag.
BGSProcedureHoverExecState::BGSProcedureHoverExecState()
{
    pTargetLocation = nullptr;
    spPathRequest = nullptr;
    bHasPathingRequest = false;
}
