// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5db4e0 ReferenceEffect::Update
// Adapted bodies: none
#include "ReferenceEffect_5db4e0.h"

// Ages the effect. It stays alive while the target resolves, is neither deleted nor disabled, and has
// 3D or a controller that gives an attach root or Slot20; once a non-negative lifetime has passed,
// the effect is marked finished.
bool ReferenceEffect::Update(float a_arg1)
{
    age += a_arg1;
    const RefPtr17ebe0 ref(target);
    bool               result;
    if (ref && !(ref->formFlags & (TESForm::RecordFlags::kDeleted | TESForm::RecordFlags::kInitiallyDisabled)) &&
        (ref->Get3D2() || (controller && (controller->GetAttachRoot() || controller->Slot20())))) {
        result = true;
        finished = finished || (lifetime >= 0.0f && !(lifetime >= age));
    } else {
        result = false;
    }
    return result;
}
