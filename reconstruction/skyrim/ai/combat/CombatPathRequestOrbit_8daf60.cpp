// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol layout.
// 0x8daf60 CombatPathRequestOrbit::CombatPathRequestOrbit
// CI hash: 0x8daf60 ??0CombatPathRequestOrbit@@QEAA@M@Z
// Adapted bodies: none
#include "CombatPathRequestOrbit_8daf60.h"

// Constructor: stores the radius at offset 08, then clears the word at offset 00 and returns the object.
// The owner is this file's class: the listing shows no vtable store and no callee, so no other owner is evidenced.
CombatPathRequestOrbit::CombatPathRequestOrbit(float a_radius)
{
    fOrbitRadius = a_radius;
    unk00 = 0;
}
