// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x122d630 MovementPlannerAgentNavmeshBounds::Activate
// CI hash: 0x122d630 ?Activate@MovementPlannerAgentNavmeshBounds@@QEAAXXZ
// Adapted bodies: none
#include "MovementPlannerAgentNavmeshBounds_122d630.h"

// Calls the function in vtable slot 1 of the object at offset 0x10 and stores its
// 32-bit result at offset 0x28. The CrashLogger prototype differs; this body takes only this.
void MovementPlannerAgentNavmeshBounds::Activate()
{
    unk28 = pRegisterInterface->unk08();
}
