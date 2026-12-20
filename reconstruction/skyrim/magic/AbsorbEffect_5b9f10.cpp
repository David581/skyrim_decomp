// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b9f10 AbsorbEffect::ModifyOnUpdate
// Adapted bodies: none
#include "AbsorbEffect_5b9f10.h"

// After the base update, the caster gets the opposite of the magnitude scaled by the elapsed time.
void AbsorbEffect::ModifyOnUpdate(float a_delta)
{
    ValueModifierEffect::ModifyOnUpdate(a_delta);
    // The image copies the handle to the stack before the lookup.
    const ActorHandle handle(caster);
    const ActorRefPtr casterRef(handle);
    ModifyActorValue(casterRef.get(), -(GetMagnitude() * a_delta), ActorValue::kNone);
}
