// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b01e0 BGSParticleObjectCloneTask::~BGSParticleObjectCloneTask
// CI hash: 0x4b01e0 ??1BGSParticleObjectCloneTask@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BGSParticleObjectCloneTask::dtor_impl at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BGSParticleObjectCloneTask_4b01e0.h"

// Destroys the members at 0x30 and 0x18, then hands over to BSTask.
BGSParticleObjectCloneTask::~BGSParticleObjectCloneTask()
{
}
