// Source exposure: mixed (pinned image listing; CrashLogger PDB names; cited public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; the combat style layout follows the cited declaration.
// 0x8f2370 Character::Function8f2370
// CI hash: 0x8f2370 ?Function8f2370@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_8f2370.h"

// Interpolates this character's combat style hover time multiplier between two constants and
// passes the first constant and the result on.
void Character::Function8f2370()
{
    TESCombatStyle* style = GetCombatStyle();
    Function1d6e40(g_const20a27e8, CombatAIFormulas::Interpolate(style->flightData.hoverTimeMult, g_const20a27e8, g_const20a2800));
}
