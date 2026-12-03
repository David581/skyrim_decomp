// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x86e480 CombatBehaviorController::AddResource
// CI hash: 0x86e480 ?AddResource@CombatBehaviorController@@QEAA_NPEAUCombatResource@@@Z
// Adapted bodies: none
#include "CombatBehaviorController_86e480.h"

// Passes the resource's key to the resource table, with the resource pointer and an out slot
// passed by address, and returns the table's result.
bool CombatBehaviorController::AddResource(CombatResource* a_resource)
{
    CombatResource* found;
    return resourceTable.Insert(&a_resource->key, &a_resource, &found);
}
