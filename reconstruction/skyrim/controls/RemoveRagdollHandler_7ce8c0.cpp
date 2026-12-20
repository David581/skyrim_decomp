// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7ce8c0 RemoveRagdollHandler::Handle
// Adapted bodies: none
#include "RemoveRagdollHandler_7ce8c0.h"

// compared: 0x7ce8c0
bool RemoveRagdollHandler::Handle(HandleTarget* target)
{
    void* const actor = target->loadedState ? FindLoadedActor(target->loadedState) : nullptr;
    RagdollOwner* const owner = target->GetRagdollOwner();
    if (actor && owner) {
        if (IsInstantRemoval()) {
            QueueRemoval(g_removalQueue3242650, owner);
        } else {
            RemoveNow(owner, true, nullptr);
        }
    }
    return true;
}
