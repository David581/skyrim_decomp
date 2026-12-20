// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dca40 ActiveEffectReferenceEffectController::GetFacingTarget
// Adapted bodies: none
#include "ActiveEffectReferenceEffectController_5dca40.h"

// The effect faces its caster: the caster actor, or null when the effect or the caster is gone.
TESObjectREFR* ActiveEffectReferenceEffectController::GetFacingTarget() const
{
    const ActorHandle   caster{ effect ? effect->caster.handle : g_invalidHandle219e55c };
    const NiPointer<Actor>& actor = ActorRefLock(caster).hold;
    return actor.get();
}
