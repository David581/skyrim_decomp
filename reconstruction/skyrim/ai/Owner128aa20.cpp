// Source exposure: mixed (pinned image listing; CrashLogger PDB names; private decompiler hint for the vtable owner).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x4649b0 (skyrim/ai/BGSProcedureEatExecState_4649b0): source copied, names replaced by placeholders.
// 0x128aa20 Owner128aa20::Function128aa20
// CI hash: 0x128aa20 ?Function128aa20@Owner128aa20@@QEAAXXZ
#include "Owner128aa20.h"
#include <new>

// Owner is Owner128aa20, not the file's class: the function stores this class's own
// vtable pointer and clears the word at 08. It returns nothing, so it is written as a void
// method that re-runs the base constructor in place, not as a constructor.
Owner128aa20::Owner128aa20()
{
}

// guess: same compiled code as matched 0x4649b0 apart from relocated fields; its role here is not established.
void Owner128aa20::Function128aa20()
{
    new (this) Owner128aa20();
}
