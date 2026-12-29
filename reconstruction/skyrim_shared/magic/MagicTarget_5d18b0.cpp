// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the effects has the form of the merged MagicTarget_5d2ed0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d18b0 MagicTarget::HasMagicEffectThatCausesDamage_1405532B0
// CI hash: 0x5d18b0 ?HasMagicEffectThatCausesDamage_1405532B0@MagicTarget@@QEAA_NXZ
// Adapted bodies: MagicTarget::VisitEffects in the header, from skyrim_shared/magic/MagicTarget_5d2ed0.cpp (CC0-1.0).
#include "MagicTarget_5d18b0.h"

// Tells whether an active effect causes damage.
bool MagicTarget::HasMagicEffectThatCausesDamage_1405532B0()
{
    DamageVisitor visitor;
    VisitEffects(visitor);
    return visitor.found;
}
