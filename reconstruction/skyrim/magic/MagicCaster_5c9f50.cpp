// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c9f50 MagicCaster::MagicCaster
// CI hash: 0x5c9f50 ??0MagicCaster@@QEAA@XZ
// Adapted bodies: none
#include "MagicCaster_5c9f50.h"

// Makes a caster that is casting nothing, with its sounds reset.
MagicCaster::MagicCaster() :
    desiredTarget(0),
    magnitudeOverride(0.0f),
    nextTargetUpdate(0.0f),
    projectileTimer(0.0f)
{
    currentSpell = nullptr;
    castingTimer = 0.0f;
    currentSpellCost = 1.0f;
    state = 0;
    SetCurrentSpell(nullptr);
    currentSpellCost = 1.0f;
    sounds.Resize(kCasterSoundCount);
}
