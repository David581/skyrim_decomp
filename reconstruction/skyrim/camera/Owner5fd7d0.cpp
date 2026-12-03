// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x577f20 (skyrim/camera/FirstPersonState_577f20): source copied, names replaced by placeholders.
// 0x5fd7d0 Owner5fd7d0::Function5fd7d0
// CI hash: 0x5fd7d0 ?Function5fd7d0@Owner5fd7d0@@SAXPEAV1@@Z
#include "Owner5fd7d0.h"

// Calls virtual slot 2 of a_state with the argument 1; does nothing when a_state is null.
// The CrashLogger prototype lists a second parameter (NiQuaternion*); the pinned listing does not read it.
void Owner5fd7d0::Function5fd7d0(Owner5fd7d0* a_state)
{
    if (a_state) {
        a_state->VirtualUnk10(1);
    }
}
