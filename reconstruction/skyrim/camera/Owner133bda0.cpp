// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x577f20 (skyrim/camera/FirstPersonState_577f20): source copied, names replaced by placeholders.
// 0x133bda0 Owner133bda0::Function133bda0
// CI hash: 0x133bda0 ?Function133bda0@Owner133bda0@@SAXPEAV1@@Z
#include "Owner133bda0.h"

// Calls virtual slot 2 of a_state with the argument 1; does nothing when a_state is null.
// The CrashLogger prototype lists a second parameter (NiQuaternion*); the pinned listing does not read it.
void Owner133bda0::Function133bda0(Owner133bda0* a_state)
{
    if (a_state) {
        a_state->VirtualUnk10(1);
    }
}
