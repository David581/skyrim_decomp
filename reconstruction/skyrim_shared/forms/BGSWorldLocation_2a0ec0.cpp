// Source exposure: mixed (pinned image listing; CrashLogger PDB names; project callee names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2a0ec0 BGSWorldLocation::IsLocationAttached
// CI hash: 0x2a0ec0 ?IsLocationAttached@BGSWorldLocation@@QEAA_NXZ
// Adapted bodies: none
#include "BGSWorldLocation_2a0ec0.h"

// Owner: BGSWorldLocation per the CrashLogger name; the class is kept as the file's class.
// Returns false when Function2a0cf0 gives no argument object. Otherwise returns the bool
// result of g_tesWorld->Function1a2200 for that object with the flag set.
// Return type is bool, not the PDB prototype's void, because the non-null path returns that bool.
bool BGSWorldLocation::IsLocationAttached()
{
    Function1a2200Arg* arg = Function2a0cf0();
    if (arg == nullptr) {
        return false;
    }
    return g_tesWorld->Function1a2200(arg, true);
}
