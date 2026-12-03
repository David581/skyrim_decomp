// Source exposure: mixed (pinned image listing; CrashLogger PDB names; fo4-pdb names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1223930 MovementHandlerArbiter::Activate
// CI hash: 0x1223930 ?Activate@MovementHandlerArbiter@@QEAAXXZ
// Adapted bodies: none
#include "MovementHandlerArbiter_1223930.h"

// Calls the function in vtable slot 1 of the interface at offset 0x10 and stores its
// 32-bit result at offset 0x44. The CrashLogger prototype says bool, but this body
// leaves no return value, so the function is declared void.
void MovementHandlerArbiter::Activate()
{
    unk44 = pRegisterInterface->unk08();
}
