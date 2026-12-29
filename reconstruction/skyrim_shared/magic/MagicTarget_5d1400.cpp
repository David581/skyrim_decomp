// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the effects has the form of the merged MagicTarget_5d2ed0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d1400 MagicTarget::DispelAllSpells_140552E10
// CI hash: 0x5d1400 ?DispelAllSpells_140552E10@MagicTarget@@QEAAX_N@Z
// Adapted bodies: MagicTarget::VisitEffects in the header, from skyrim_shared/magic/MagicTarget_5d2ed0.cpp (CC0-1.0).
#include "MagicTarget_5d1400.h"

// Shows every active effect to a visitor that dispels it. guess: a_now asks for that to happen at once.
void MagicTarget::DispelAllSpells_140552E10(bool a_now)
{
    DispelVisitor visitor(a_now);
    VisitEffects(visitor);
}
