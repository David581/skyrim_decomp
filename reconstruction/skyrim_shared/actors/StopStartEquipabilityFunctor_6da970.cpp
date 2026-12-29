// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6da970 StopStartEquipabilityFunctor::operator()
// CI hash: 0x6da970 ??RStopStartEquipabilityFunctor@@UEAA?AW4ForEachResult@@PEAVEffect@@@Z
// Adapted bodies: StopStartEquipabilityFunctor::operator() and the two functor classes (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_9_o2.cpp, CC0-1.0)
#include "StopStartEquipabilityFunctor_6da970.h"

// Casts or ends the ability of one effect.
ForEachResult StopStartEquipabilityFunctor::operator()(Effect* a_effect)
{
    if (a_effect->baseEffect->equipAbility) {
        if (start) {
            MagicCaster* caster = actor->GetMagicCaster(Actor::kInstant);
            caster->CastAbility(a_effect->baseEffect->equipAbility, false);
        } else {
            DispelFirstOnlyFunctor functor(actor, a_effect->baseEffect->equipAbility);
            a_effect->baseEffect->equipAbility->Function151d10(functor);
        }
    }
    return ForEachResult::kContinue;
}
