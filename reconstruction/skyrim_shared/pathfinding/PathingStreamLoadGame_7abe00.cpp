// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7abe00 PathingStreamLoadGame::dtor
// CI hash: 0x7abe00 ?dtor@PathingStreamLoadGame@@QEAA_NXZ
// Adapted bodies: none
#include "PathingStreamLoadGame_7abe00.h"

// Calls ReadBSFixedString on the load-game buffer stored at offset 08 and returns true.
// The body does not destroy the object; the name dtor comes from the CrashLogger PDB only.
// Return type is bool, not the CrashLogger void, because the code leaves true as the result before returning.
bool PathingStreamLoadGame::dtor()
{
    apLoadGameBuffer->ReadBSFixedString();
    return true;
}
