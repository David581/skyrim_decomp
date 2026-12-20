// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x4965a0 BGSVisitProceduresCheckGuardWarnTarget::Visit
// Adapted bodies: none
#include "BGSVisitProceduresCheckGuardWarnTarget.h"

// Invokes visitor slot 15 once and caches its boolean result in unk10.
void BGSVisitProceduresCheckGuardWarnTarget::Visit(
    BGSVisitProceduresCheckGuardWarnTargetVisitor* visitor,
    void* entry)
{
    if (unk10 == 0) {
        unk10 = visitor->Slot15(entry, unk08);
    }
}
