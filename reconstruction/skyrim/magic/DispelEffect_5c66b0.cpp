// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c66b0 DispelEffect::ShouldApply
// CI hash: 0x5c66b0 ?ShouldApply@DispelEffect@@QEBA_NXZ
// Adapted bodies: none
#include "DispelEffect_5c66b0.h"

// Returns whether the target effect is a DispelTargetEffect.
bool DispelEffect::ShouldApply() const
{
    return dynamic_cast<DispelTargetEffect*>(target) != nullptr;
}
