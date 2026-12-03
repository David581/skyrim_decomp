// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x41f410 PlayerCharacter::GetBashExperience
// Adapted bodies: none
#include "PlayerCharacter_41f410.h"

float PlayerCharacter::GetBashExperience(float a_value, bool a_shieldBash)
{
    const float* mult = &fShieldBashSkillUseMult;
    if (!a_shieldBash) {
        mult = &fWeaponBashSkillUseMult;
    }
    const float* base = &fShieldBashSkillUseBase;
    if (!a_shieldBash) {
        base = &fWeaponBashSkillUseBase;
    }
    return a_value * *mult + *base;
}
