// Source exposure: mixed (pinned image listing; CrashLogger PDB names; project callee names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2a0e90 BGSWorldLocation::IsLocationLoaded
// CI hash: 0x2a0e90 ?IsLocationLoaded@BGSWorldLocation@@QEAA_NXZ
// Adapted bodies: none
#include "BGSWorldLocation_2a0e90.h"

// Looks up an argument object for this location. When the lookup finds one, the result
// of the global world object's Function1a2200 for that object is returned; otherwise false.
// The CrashLogger prototype says void; the listing returns a value, so this returns bool.
// The owner stays BGSWorldLocation: the entry object is passed to the lookup, not the world object.
bool BGSWorldLocation::IsLocationLoaded()
{
    Function1a2200Arg* arg = Function2a0cf0();
    if (arg == nullptr) {
        return false;
    }
    return g_tesWorld->Function1a2200(arg, false);
}
