// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x121baa0 MovementPostUpdateArbiter::Init
// CI hash: 0x121baa0 ?Init@MovementPostUpdateArbiter@@QEAAXXZ
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121baa0.h"

// Passes the subobject at offset 0x3C to the interface at offset 0x10 (slot 3), then passes
// the subobject at offset 0x48 to the same interface (slot 4). The PDB prototype's second
// parameter is not read by this code, so it is not declared.
void MovementPostUpdateArbiter::Init()
{
    unk10->Slot03(&unk3C);
    unk10->Slot04(&unk48);
}
