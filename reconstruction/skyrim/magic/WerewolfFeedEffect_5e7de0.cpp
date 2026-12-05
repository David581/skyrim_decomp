// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5e7de0 WerewolfFeedEffect::ShouldApply
// CI hash: 0x5e7de0 ?ShouldApply@WerewolfFeedEffect@@QEAA_NXZ
// Adapted bodies: none
#include "WerewolfFeedEffect_5e7de0.h"

// Returns true when the target is set, its owner actor exists, and the owner actor's
// check returns false. Otherwise returns false.
bool WerewolfFeedEffect::ShouldApply()
{
    if (target == nullptr) {
        return false;
    }
    Actor* owner = target->GetOwnerActor();
    if (owner == nullptr) {
        return false;
    }
    if (owner->Function686520()) {
        return false;
    }
    return true;
}
