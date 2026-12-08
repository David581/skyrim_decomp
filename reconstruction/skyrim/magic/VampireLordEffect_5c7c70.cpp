// Source exposure: mixed (pinned image listing; CrashLogger PDB names; MagicTarget declaration from reconstruction).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5c7c70 VampireLordEffect::ShouldApply
// CI hash: 0x5c7c70 ?ShouldApply@VampireLordEffect@@QEAA_NXZ
// Adapted bodies: none
#include "VampireLordEffect_5c7c70.h"

// Returns true when the target stored at offset 0 has no effect of archetype 0x2e,
// counting inactive effects too. A null target gives false.
bool VampireLordEffect::ShouldApply()
{
    if (target == nullptr) {
        return false;
    }
    if (target->FindFirstEffectWithArchetype(0x2e, true) != nullptr) {
        return false;
    }
    return true;
}
