// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c8550 GuideEffect::ShouldApply
// CI hash: 0x5c8550 ?ShouldApply@GuideEffect@@QEBA_NXZ
// Adapted bodies: none
#include "GuideEffect_5c8550.h"

#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"

// Returns true when the target's owner actor is the actor held by g_guideEffectActor;
// returns false when there is no target, no owner, or a different owner.
bool GuideEffect::ShouldApply() const
{
    if (target != nullptr) {
        Actor* owner = target->GetOwnerActor();
        if (owner != nullptr && owner == g_guideEffectActor) {
            return true;
        }
    }
    return false;
}
