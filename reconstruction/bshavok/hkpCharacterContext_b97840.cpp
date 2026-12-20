// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb97840 hkpCharacterContext::~hkpCharacterContext
// CI hash: 0xb97840 ??1hkpCharacterContext@@UEAA@XZ
#include "hkpCharacterContext_b97840.h"

// Does its own cleanup, then hands over to hkReferencedObject.
hkpCharacterContext::~hkpCharacterContext()
{
    unk18->RemoveReference();
}
