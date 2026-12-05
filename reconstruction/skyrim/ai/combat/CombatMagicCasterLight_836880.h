// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterLight: EXE_RTTI
// CombatMagicCasterLight::IsReady, CombatMagicCasterLight::CanReach, CombatMagicCasterLight::ShouldCast, CombatMagicTarget, unk00: GUESS(low)
#pragma once

#include <cstdint>

class CombatMagicTarget;

class CombatMagicCasterLight
{
public:
    // Casts only while ready and the target is not reachable already.
    bool ShouldCast(CombatMagicTarget* target);

    bool IsReady(CombatMagicTarget* target);
    bool CanReach(CombatMagicTarget* target);

    std::uint64_t unk00;
};
