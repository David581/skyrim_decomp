// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1004a40 BSLagBoneController::Function1004a40
// CI hash: 0x1004a40 ?Function1004a40@BSLagBoneController@@QEAAXXZ
// Adapted bodies: none
#include "BSLagBoneController_1004a40.h"

// Passes this object to NativeFunction1Func1, then returns the result of forwarding this object
// to Function1003a70. The owner is kept as the file's class: the only named callee's CrashLogger
// class is not this class, and the owner is not established by the evidence.
void BSLagBoneController::Function1004a40()
{
    NativeFunction1Func1(this);
    return Function1003a70(this);
}
