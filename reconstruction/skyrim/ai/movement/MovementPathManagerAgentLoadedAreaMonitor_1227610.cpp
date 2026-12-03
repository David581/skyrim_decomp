// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and a Fallout 4 layout hint.
// 0x1227610 MovementPathManagerAgentLoadedAreaMonitor::Activate
// CI hash: 0x1227610 ?Activate@MovementPathManagerAgentLoadedAreaMonitor@@QEAAXXZ
// Adapted bodies: none
#include "MovementPathManagerAgentLoadedAreaMonitor_1227610.h"

// Calls the second virtual method of the object at offset 0x10 and stores its 32-bit result at offset 0x20.
// The PDB-derived prototype lists a bool and extra parameters; the listing takes only the object and returns nothing.
void MovementPathManagerAgentLoadedAreaMonitor::Activate()
{
    MyID = unk10->unk08();
}
