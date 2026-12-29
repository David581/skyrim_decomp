// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: BGSLocation::Function29a380 follows the merged unmapped/support/Owner29a380_29a380.cpp, written with the real classes; the classes follow the merged skyrim_shared/world/BGSLocation_29a0d0.h and bssystem/QueuedPromoteQuestTask_3e0a50.h; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29cf70 QueuedPromoteLocationReferencesTask::Finish
// CI hash: 0x29cf70 ?Finish@QueuedPromoteLocationReferencesTask@@UEAAXXZ
// Adapted bodies: BGSLocation::Function29a380 from Owner29a380::Function29a380 of reconstruction/unmapped/support/Owner29a380_29a380.cpp (CC0-1.0); QueuedPromoteLocationReferencesTask::IncRefCount and DecRefCount from reconstruction/skyrim_shared/world/BGSLocation_29a0d0.h (CC0-1.0 sibling bodies, see the Sibling source lines)
#include "QueuedPromoteLocationReferencesTask_29cf70.h"

// Finishes the task as its base does; then the location takes over the references that its task promoted, if it still
// holds one, and lets go of that task.
void QueuedPromoteLocationReferencesTask::Finish()
{
    QueuedPromoteReferencesTask::Finish();
    location->Function29a380();
}
