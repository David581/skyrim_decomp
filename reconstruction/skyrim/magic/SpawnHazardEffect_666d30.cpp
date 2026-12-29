// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x666d30 SpawnHazardEffect_666d30::Create
// CI hash: 0x666d30 ?Create@SpawnHazardEffect_666d30@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffect@@@Z
// Adapted bodies: Create, from WerewolfFeedEffect::Create (skyrim/magic/WerewolfFeedEffect_5e7ee0.cpp)
#include "SpawnHazardEffect_666d30.h"

#include "bscore/AutoMemContext.h"

// The memory context while an effect is made.
constexpr std::uint32_t kEffectContext = 0x5F;

// Makes the effect for a caster.
ActiveEffect* SpawnHazardEffect_666d30::Create(Actor* a_caster, MagicItem* a_spell, Effect* a_effect)
{
    AutoMemContext context(kEffectContext);
    return new SpawnHazardEffect_666d30(a_caster, a_spell, a_effect);
}
