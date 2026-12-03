// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB name hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x11d35a0 MovementPathManagerArbiter::Activate
// CI hash: 0x11d35a0 ?Activate@MovementPathManagerArbiter@@QEAAXXZ
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d35a0.h"

// The CrashLogger prototype (bool, with five parameters) does not fit these bytes: the function
// takes only the object and returns nothing, so the name is kept and the signature is not.
// Calls the function in vtable slot 1 of the interface pointer at offset 0x10 and stores its
// 32-bit result at offset 0x70.
void MovementPathManagerArbiter::Activate()
{
    unk70 = unk10->unk08();
}
