// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources through the included CombatPath.h, named there).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged skyrim/ai/combat/ActorMagicCaster.h, declared again because its aim controller has no parameter on the function called here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorContextMagic: EXE_RTTI STANDIN; magicCaster, spell, caster, aimController: from ActorMagicCaster.h, labelled there
// CombatBehaviorContextMagic::Function8b4b00: GUESS(low); the name the merged ActorMagicCaster.h uses
// CombatProjectileAimController: EXE_RTTI STANDIN
// CombatProjectileAimController::CheckAim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged CombatAimController_80a0b0.h gives slot 07
// Unk05, Unk06, a_angle, a_maxAngle: GUESS(low)
#pragma once

#include <cstddef>

#include "CombatPath.h"

// Aims what an actor shoots or casts. Partial view: the members and the slots after the one called are left out.
class CombatProjectileAimController : public CombatObject
{
public:
    virtual void Unk05();                     // 05
    virtual void Unk06();                     // 06
    virtual bool CheckAim(float a_maxAngle);  // 07
};

// A caster with the spell it is to cast and what aims it.
class CombatBehaviorContextMagic
{
public:
    bool Function8b4b00(float a_angle);  // compared: 0x8b4b00

    ActorMagicCaster*                        magicCaster;    // 00
    MagicItem*                               spell;          // 08
    NiPointer<CombatMagicCaster>             caster;         // 10
    NiPointer<CombatProjectileAimController> aimController;  // 18
};
static_assert(offsetof(CombatBehaviorContextMagic, caster) == 0x10, "CombatBehaviorContextMagic::caster offset");
static_assert(offsetof(CombatBehaviorContextMagic, aimController) == 0x18, "CombatBehaviorContextMagic::aimController offset");
