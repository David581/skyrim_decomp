// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x577f20 (skyrim/camera/FirstPersonState_577f20): source copied, names replaced by placeholders.
// 0x133be00 Owner133be00::Function133be00
// CI hash: 0x133be00 ?Function133be00@Owner133be00@@SAXPEAV1@@Z
#include "Owner133be00.h"

// Calls virtual slot 2 of a_state with the argument 1; does nothing when a_state is null.
// The CrashLogger prototype lists a second parameter (NiQuaternion*); the pinned listing does not read it.
void Owner133be00::Function133be00(Owner133be00* a_state)
{
    if (a_state) {
        a_state->VirtualUnk10(1);
    }
}
