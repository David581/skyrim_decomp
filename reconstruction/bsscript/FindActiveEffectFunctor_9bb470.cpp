// Source exposure: mixed (the pinned image and the 2013 linker map).
// Code origin: Original reconstruction from local observations.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb470 SkyrimScript::FindActiveEffectFunctor::operator()
// CI hash: 0x9bb470 ??RFindActiveEffectFunctor@SkyrimScript@@UEAA?AW4ForEachResult@BSContainer@@PEAVActiveEffect@@@Z
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FindActiveEffectFunctor_9bb470.h"

// Stop the traversal once an effect with the requested identifier has been found.
BSContainer::ForEachResult SkyrimScript::FindActiveEffectFunctor::operator()(ActiveEffect* effect)
{
    if (effect && effect->GetUniqueID() == effectID) {
        foundEffect = effect;
    }
    return foundEffect == nullptr ? BSContainer::ForEachResult::Continue : BSContainer::ForEachResult::Stop;
}
