// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c9030 InvisibilityEffect::Revert
// Adapted bodies: none
#include "InvisibilityEffect_5c9030.h"

// Reverts the effect, then puts the actor's refraction back to its plain state.
void InvisibilityEffect::Revert(BGSLoadFormBuffer* buffer)
{
    Actor* actor = buffer->actorRef.Function637520();
    ActiveEffect::Revert(buffer);
    actor->SetRefraction(true, 0.0f);
}
