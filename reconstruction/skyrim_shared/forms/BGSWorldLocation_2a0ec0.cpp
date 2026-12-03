// Source exposure: mixed (pinned image listing; CrashLogger PDB names; project callee names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2a0ec0 BGSWorldLocation::IsLocationAttached
// CI hash: 0x2a0ec0 ?IsLocationAttached@BGSWorldLocation@@QEAA_NXZ
// Adapted bodies: none
#include "BGSWorldLocation_2a0ec0.h"

// Whether this location is attached: false when the location has no entry object, otherwise the world's
// answer for that entry. IsLocationAttached and its sibling differ only in the flag passed to the world.
// The CrashLogger prototype says void; the listing returns the world's bool, so this returns bool.
bool BGSWorldLocation::IsLocationAttached()
{
    const bool requireAttached = true;
    const Function1a2200Arg* const entry = Function2a0cf0();
    if (entry == nullptr) {
        return false;
    }
    return g_tesWorld->Function1a2200(entry, requireAttached);
}
