// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f23e0 Character::Function8f23e0
// Adapted bodies: none
#include "Character_8f23e0.h"

float Character::Function8f23e0()
{
    const TESCombatStyle* const style = GetCombatStyle();
    const float maxTime = CombatAIFormulas::Interpolate(style->flightData.groundAttackTimeMult, fCombatGroundAttackTimeMin.GetFloatValue(), fCombatGroundAttackTimeMax.GetFloatValue());
    return RandomFloatInRange(fCombatGroundAttackTimeMin.GetFloatValue(), maxTime);
}
