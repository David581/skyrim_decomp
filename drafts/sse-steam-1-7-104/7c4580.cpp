// Near miss: 72.73% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4580 ActorKnowledge::QueueDetection
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/7c4580/ActorKnowledge_7c4580.h"

void ActorKnowledge::QueueDetection(AITimeStamp queuedAt)
{
    const float queuedBefore = detectionQueuedTimeStamp.stamp;
    if (queuedBefore != g_unqueuedTime17f4248) {
        return;
    }
    detectionQueuedTimeStamp = queuedAt;
    g_detectionQueue3250828->Enqueue(this);
    const TargetHolder holder(target);
    if (holder.actor.held && holder.actor.held->currentProcess) {
        holder.actor.held->currentProcess->NoteDetectionQueued();
    }
}
