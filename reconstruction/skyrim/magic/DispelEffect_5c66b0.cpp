// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c66b0 DispelEffect::ShouldApply
// CI hash: 0x5c66b0 ?ShouldApply@DispelEffect@@QEBA_NXZ
// Adapted bodies: none
#include "DispelEffect_5c66b0.h"

// Returns true when the object stored at offset 0 can be dynamically cast to DispelTargetEffect.
bool DispelEffect::ShouldApply() const
{
    return dynamic_cast<DispelTargetEffect*>(target) != nullptr;
}
