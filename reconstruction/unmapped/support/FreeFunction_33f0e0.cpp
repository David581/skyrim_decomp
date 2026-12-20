// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33f0e0 IsWarningAbout
// Adapted bodies: none
#include "FreeFunction_33f0e0.h"

// Checks whether the actor's active package procedures report a warning state.
bool IsWarningAbout(Actor33f0e0* ref, void* param1, void*, double& result)
{
    result = 0.0;
    Actor33f0e0* actor = nullptr;
    if (ref) {
        actor = (ref->formType == 0x3E) ? ref : nullptr;
    }
    if (actor && param1) {
        ProcedureVisitor33f0e0 visitor;
        Process33f0e0*         proc = actor->currentProcess;
        if (proc) {
            void* pkg = proc->GetPackage();
            if (pkg) {
                proc->VisitProcedures(actor, pkg, &visitor, g_delta33f0e0, false, false);
                result = visitor.found ? 1.0 : 0.0;
            }
        }
    }
    return true;
}
