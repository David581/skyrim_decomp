// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x659df0 Main::Function659df0
// CI hash: 0x659df0 ?Function659df0@Main@@SAXXZ
// Adapted bodies: none
#include "Main_659df0.h"

// Runs the leaf's Invoke once, then polls the input device manager with the poll step.
// Owner: kept as Main because the listing shows no destructor, factory or other call that
// names a single owning class; both calls go to other objects.
void Main::Function659df0()
{
    g_leafInstance->Invoke();
    return g_inputDeviceManager->PollInputDevices(g_pollStep);
}
