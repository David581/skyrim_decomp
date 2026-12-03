// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor: EXE_RTTI
// Actor::GetMovementWeightEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// fMoveWeightMax, fMoveWeightMin, fMoveEncumEffect, fMoveEncumEffectNoWeapon, a_weaponDrawn: GUESS(low); setting names as the image's setting table spells them
#pragma once

extern float fMoveWeightMax;
extern float fMoveWeightMin;
extern float fMoveEncumEffect;
extern float fMoveEncumEffectNoWeapon;

class Actor
{
public:
    static float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // compared: 0x4208a0
};
