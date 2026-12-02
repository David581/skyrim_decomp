// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x577f20 FirstPersonState::GetRotation
// CI hash: 0x577f20 ?GetRotation@FirstPersonState@@SAXPEAV1@@Z
// Adapted bodies: none
#include "FirstPersonState_577f20.h"

// Calls virtual slot 2 of a_state with the argument 1; does nothing when a_state is null.
// The CrashLogger prototype lists a second parameter (NiQuaternion*); the pinned listing does not read it.
void FirstPersonState::GetRotation(FirstPersonState* a_state)
{
    if (a_state) {
        a_state->VirtualUnk10(1);
    }
}
