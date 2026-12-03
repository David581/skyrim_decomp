// Source exposure: mixed (pinned image listing; CrashLogger PDB names; project callee names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2a0e90 BGSWorldLocation::IsLocationLoaded
// CI hash: 0x2a0e90 ?IsLocationLoaded@BGSWorldLocation@@QEAA_NXZ
// Adapted bodies: none
#include "BGSWorldLocation_2a0e90.h"

// Whether this location is loaded: false when the location has no entry object, otherwise the world's
// answer for that entry. IsLocationLoaded and its sibling differ only in the flag passed to the world.
// The CrashLogger prototype says void; the listing returns the world's bool, so this returns bool.
bool BGSWorldLocation::IsLocationLoaded()
{
    const bool requireAttached = false;
    const Function1a2200Arg* const entry = Function2a0cf0();
    if (entry == nullptr) {
        return false;
    }
    return g_tesWorld->Function1a2200(entry, requireAttached);
}
