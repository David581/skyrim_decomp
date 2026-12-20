// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b9e70 AbsorbEffect::ModifyOnStart
// Adapted bodies: none
#include "AbsorbEffect_5b9e70.h"

// After the base start, the caster gets the opposite of the magnitude.
void AbsorbEffect::ModifyOnStart()
{
    ValueModifierEffect::ModifyOnStart();
    // The image copies the handle to the stack before the lookup.
    const ActorHandle handle(caster);
    const ActorRefPtr casterRef(handle);
    ModifyActorValue(casterRef.get(), -GetMagnitude(), ActorValue::kNone);
}
