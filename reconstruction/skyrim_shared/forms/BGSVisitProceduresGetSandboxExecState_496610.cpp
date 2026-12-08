// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout names; sibling symbol-file names).
// Code origin: original, from the pinned image listing.
// 0x496610 BGSVisitProceduresGetSandboxExecState::Visit
// CI hash: 0x496610 ?Visit@BGSVisitProceduresGetSandboxExecState@@QEAAXPEAVVisitTarget@@PEAUVisitSource@@@Z
// Adapted bodies: none
#include "BGSVisitProceduresGetSandboxExecState_496610.h"

// Visits a_target. When its Matches() check reports true, this object's pResult
// is set to the result of a_source.
void BGSVisitProceduresGetSandboxExecState::Visit(VisitTarget* a_target, VisitSource* a_source)
{
    if (a_target->Matches()) {
        pResult = a_source->result;
    }
}
