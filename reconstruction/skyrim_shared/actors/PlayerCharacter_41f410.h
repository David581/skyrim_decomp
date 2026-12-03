// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: EXE_RTTI
// PlayerCharacter::GetBashExperience: CRASHLOGGER_PDB(59818@2026.10.24)
// fWeaponBashSkillUseMult, fWeaponBashSkillUseBase, fShieldBashSkillUseMult, fShieldBashSkillUseBase, a_shieldBash: GUESS(low); setting names as the image's setting table spells them
#pragma once

extern float fShieldBashSkillUseMult;
extern float fWeaponBashSkillUseMult;
extern float fShieldBashSkillUseBase;
extern float fWeaponBashSkillUseBase;

class PlayerCharacter
{
public:
    static float GetBashExperience(float a_value, bool a_shieldBash);  // compared: 0x41f410
};
