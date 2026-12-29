// Source exposure: mixed (community declarations; sibling sources and names of the 2013 symbol map through the included headers; CrashLogger PDB names; the pinned image listing; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5bb120 ActiveEffect::ResetElapsedTime
// Adapted bodies: ActiveEffect::SetEffectiveness, from the merged ActiveEffect_5bada0.cpp
#include "ActiveEffect_5bb120.h"

#include <cmath>

namespace
{
const MagicSystem::SpellType kAbility = static_cast<MagicSystem::SpellType>(4);
const MagicSystem::SpellType kDisease = static_cast<MagicSystem::SpellType>(1);
const MagicSystem::SpellType kEnchantment = static_cast<MagicSystem::SpellType>(6);
const MagicSystem::SpellType kIngredient = static_cast<MagicSystem::SpellType>(8);
const MagicSystem::SpellType kAddiction = static_cast<MagicSystem::SpellType>(10);
const MagicSystem::CastingType kConstantEffect = static_cast<MagicSystem::CastingType>(0);

const std::uint32_t kNoDurationNoMagnitude = 0x600;
const std::uint32_t kNoMagnitudeBit = 10;
const std::uint32_t kPowerAffectsMagnitudeBit = 21;
const std::uint32_t kPowerAffectsDurationBit = 22;
const std::uint32_t kDualBit = 12;
const std::uint32_t kRecoverBit = 1;
const std::uint32_t kDual = 1u << kDualBit;
}

// Not compared: the inline copy of the merged 0x5bada0 (ActiveEffect_5bada0.cpp), except that the duration is read into a local before it is scaled.
// Scales the magnitude, the duration or both, unless the kind of spell or effect rules it out.
inline void ActiveEffect::SetEffectiveness(float a_effectiveness, bool a_checkEffect)
{
    if (!spell) {
        return;
    }
    const MagicSystem::SpellType type = spell->GetSpellType();
    if (type == kDisease || type == kAbility || type == kIngredient || type == kAddiction) {
        return;
    }
    if (type == kEnchantment && spell->GetCastingType() == kConstantEffect) {
        return;
    }
    if (a_checkEffect && !effect->Function1489c0()) {
        return;
    }
    const std::uint32_t baseFlags = effect->baseEffect->effectFlags;
    if ((baseFlags & kNoDurationNoMagnitude) == kNoDurationNoMagnitude) {
        return;
    }
    if (a_effectiveness == 1.0f || a_effectiveness < 0.0f) {
        return;
    }
    // Some effects change how long they last; only a few of those change their strength as well.
    if (TestBit(baseFlags, kNoMagnitudeBit) || (TestBit(flags, kDualBit) && TestBit(baseFlags, kPowerAffectsDurationBit))) {
        const float length = duration;
        duration = length * a_effectiveness;
        if (!TestBit(flags, kDualBit) || !TestBit(effect->baseEffect->effectFlags, kPowerAffectsMagnitudeBit)) {
            return;
        }
    }
    const float strength = magnitude;
    float sign = 1.0f;
    if (strength < 0.0f) {
        sign = -1.0f;
    }
    float scaled = std::fabs(strength) * a_effectiveness;
    if (scaled < 1.0f) {
        scaled = 1.0f;
    }
    magnitude = scaled * sign;
}

// Starts the time of the effect again. When the caster changed between one and two hands since, the effect is scaled
// from the old way of casting to the new one.
void ActiveEffect::ResetElapsedTime()
{
    const bool wasDual = TestBit(flags, kDualBit);
    elapsedSeconds = 0.0f;
    if (effect->baseEffect && !TestBit(effect->baseEffect->effectFlags, kRecoverBit)) {
        const ActorRefPtr casterPtr(GetCaster());
        if (casterPtr) {
            const bool isDual = casterPtr->GetIsDualCasting();
            if (isDual) {
                flags |= kDual;
            } else {
                flags &= ~kDual;
            }
            if (isDual != wasDual) {
                float scale = casterPtr->avOwner.Function4221a0(spell->CalculateCost(casterPtr.get()));
                if (wasDual) {
                    scale = 1.0f / scale;
                }
                SetEffectiveness(scale, false);
            }
        }
    }
}
