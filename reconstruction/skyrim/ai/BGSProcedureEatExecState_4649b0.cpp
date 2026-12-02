// Source exposure: mixed (pinned image listing; CrashLogger PDB names; private decompiler hint for the vtable owner).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x4649b0 IProcedureTreeExecState::Reinitialize
// CI hash: 0x4649b0 ?Reinitialize@IProcedureTreeExecState@@QEAAXXZ
// Adapted bodies: none
#include <new>

#include "BGSProcedureEatExecState_4649b0.h"

// Owner is IProcedureTreeExecState, not the file's class: the function stores this class's own
// vtable pointer and clears the word at 08. It returns nothing, so it is written as a void
// method that re-runs the base constructor in place, not as a constructor.
IProcedureTreeExecState::IProcedureTreeExecState()
{
}

void IProcedureTreeExecState::Reinitialize()
{
    new (this) IProcedureTreeExecState();
}
