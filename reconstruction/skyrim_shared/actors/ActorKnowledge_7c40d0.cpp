// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c40d0 ActorKnowledge_7c40d0::SaveGame
// CI hash: 0x7c40d0 ?SaveGame@ActorKnowledge_7c40d0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "ActorKnowledge_7c40d0.h"

// Writes both actors, the flags and the time stamp, then the detection state when there is one.
void ActorKnowledge_7c40d0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveActorReference(ActorHandle(owner), 0);
    a_buffer->SaveActorReference(ActorHandle(target), 0);
    a_buffer->SaveValue(flags);
    detectionQueuedTimeStamp.SaveGame(a_buffer);
    const bool hasDetectionState = detectionState != nullptr;
    a_buffer->SaveValue(hasDetectionState);
    if (hasDetectionState) {
        detectionState->WriteToSaveGame(a_buffer);
    }
}
