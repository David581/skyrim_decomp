// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x758e40 PlayerCharacter::SetLightTarget
// CI hash: 0x758e40 ?SetLightTarget@PlayerCharacter@@SAXPEAV1@@Z
// Adapted bodies: none
#include "PlayerCharacter_758e40.h"

// Stores the handle id that CreateRefHandleId returns for a_self into lightTargetHandle.
// The listing passes the address of a reference slot that is never written here, so the
// reference is an uninitialised local that CreateRefHandleId fills in.
void PlayerCharacter::SetLightTarget(PlayerCharacter* a_self)
{
    PlayerCharacter* ref;
    std::uint32_t id = *CreateRefHandleId(ref);
    a_self->lightTargetHandle = id;
}
