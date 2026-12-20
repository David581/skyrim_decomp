// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x5d4380 StartSpellHelpers::DoneEffectGatherFunctor::Visit
// Adapted bodies: none
#include "StartSpellHelpers_5d4380.h"

std::uint32_t StartSpellHelpers::DoneEffectGatherFunctor::Visit(ActiveEffectEntry* a_effect)
{
    if (a_effect && TestBit(a_effect->flags, 18)) {
        array.PushBack(a_effect);
    }

    return 1;
}
