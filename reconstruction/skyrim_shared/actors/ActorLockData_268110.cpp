// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x268110 ActorLockData::ActorLockData
// CI hash: 0x268110 ??0ActorLockData@@QEAA@XZ
// Adapted bodies: none
#include "ActorLockData_268110.h"

// Constructor: sets the four pointer fields to null and clears the 4-byte field at offset 0x20.
// The class is the one named by the CrashLogger PDB; the function stores no vtable.
ActorLockData::ActorLockData()
{
    pActorBase = nullptr;
    pKey1 = nullptr;
    pKey2 = nullptr;
    pOtherKeysA = nullptr;
    unk20 = 0;
}
