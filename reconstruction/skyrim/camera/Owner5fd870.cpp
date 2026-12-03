// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x577f20 (skyrim/camera/FirstPersonState_577f20): source copied, names replaced by placeholders.
// 0x5fd870 Owner5fd870::Function5fd870
// CI hash: 0x5fd870 ?Function5fd870@Owner5fd870@@SAXPEAV1@@Z
#include "Owner5fd870.h"

// Calls virtual slot 2 of a_state with the argument 1; does nothing when a_state is null.
// The CrashLogger prototype lists a second parameter (NiQuaternion*); the pinned listing does not read it.
void Owner5fd870::Function5fd870(Owner5fd870* a_state)
{
    if (a_state) {
        a_state->VirtualUnk10(1);
    }
}
