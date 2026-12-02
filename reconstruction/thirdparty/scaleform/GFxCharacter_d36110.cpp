// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xd36110 GFxCharacter::IsVerboseAction
// CI hash: 0xd36110 ?IsVerboseAction@GFxCharacter@@QEAA_NXZ
// Adapted bodies: none
#include "GFxCharacter_d36110.h"

// Reports bit 2 of the flag word of the object returned by the slot at offset A8.
bool GFxCharacter::IsVerboseAction()
{
    GFxFlagOwner* owner = GetFlagOwner();
    return static_cast<bool>((owner->flags >> 2) & 1u);
}
