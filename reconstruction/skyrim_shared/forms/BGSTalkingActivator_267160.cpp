// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x267160 BGSTalkingActivator::~BGSTalkingActivator
// CI hash: 0x267160 ??1BGSTalkingActivator@@UEAA@XZ
#include "BGSTalkingActivator_267160.h"

// Does its own cleanup, then hands over to TESObjectACTI.
BGSTalkingActivator::~BGSTalkingActivator()
{
    ClearData();
}
