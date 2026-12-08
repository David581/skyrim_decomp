// Source exposure: mixed (pinned image listing; CrashLogger PDB names; MagicTarget declaration from reconstruction).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5e7db0 WerewolfEffect::ShouldApply
// CI hash: 0x5e7db0 ?ShouldApply@WerewolfEffect@@QEAA_NXZ
// Adapted bodies: none
#include "WerewolfEffect_5e7db0.h"

// Returns true when the target stored at offset 0 has no effect of archetype 0x24,
// counting inactive effects too. A null target gives false.
bool WerewolfEffect::ShouldApply()
{
    if (target == nullptr) {
        return false;
    }
    if (target->FindFirstEffectWithArchetype(0x24, true) != nullptr) {
        return false;
    }
    return true;
}
