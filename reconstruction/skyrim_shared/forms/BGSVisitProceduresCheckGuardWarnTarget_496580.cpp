// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 PDB layout.
// 0x496580 BGSVisitProceduresCheckGuardWarnTarget::ctor
// CI hash: 0x496580 ??0BGSVisitProceduresCheckGuardWarnTarget@@QEAA@AEAVBGSListForm@@@Z
// Adapted bodies: none
#include "BGSVisitProceduresCheckGuardWarnTarget_496580.h"

// Constructor: keeps a reference to the list form passed in and clears the result flag.
BGSVisitProceduresCheckGuardWarnTarget::BGSVisitProceduresCheckGuardWarnTarget(BGSListForm& a_formList) :
    rFormList(a_formList),
    bResult(false)
{
}
