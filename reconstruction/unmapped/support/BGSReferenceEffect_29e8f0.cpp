// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included header and skyrim_shared/forms/ConcreteFormFactory_29e760.h; FO4 sibling source that resembles a body, not opened while drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, apart from the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29e8f0 BGSReferenceEffect::BGSReferenceEffect
// CI hash: 0x29e8f0 ??0BGSReferenceEffect@@QEAA@XZ
// Adapted bodies: BGSReferenceEffect::BGSReferenceEffect, from its inlined copy in skyrim_shared/forms/ConcreteFormFactory_29e760.h
#include "BGSReferenceEffect_29e8f0.h"

// Records the form type and starts with empty settings.
BGSReferenceEffect::BGSReferenceEffect()
{
    formType = FormType::ReferenceEffect;
    InitializeData();
}
