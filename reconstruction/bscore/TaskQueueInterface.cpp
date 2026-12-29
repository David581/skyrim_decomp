// Source exposure: mixed (local target analysis, public declarations and permitted sibling; CommonLibSSE-NG declarations; through TESForm_2b68d0.h, community declarations).
// Origin: reconstructed from target and sibling hints.
// names: GUESS(low); signatures and type names are hypotheses.
// TaskQueueInterface::QueueNodeDetach: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// TaskQueueInterface::QueueActorKnockParalyze: SIBLING(fo4-private@1b765c70, author-permission); adapted task construction.
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:213
// Sibling source: fo4-private@1b765c70 src/Game/Misc/TaskQueueInterface.cpp:432
// NiRefObject and BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted reference-count declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x667ad0 TaskQueueInterface::QueueNodeDetach
// 0x668270 TaskQueueInterface::QueueActorKnockParalyze
// 0x6682b0 TaskQueueInterface::Function6682b0
// CI hash: 0x6682b0 ?Function6682b0@TaskQueueInterface@@QEAAXPEAVTESObjectREFR@@MMMM@Z
// 0x668bd0 TaskQueueInterface::Function668bd0
// CI hash: 0x668bd0 ?Function668bd0@TaskQueueInterface@@QEAAXPEAVTESObjectREFR@@PEAVRipplePoint@@ME@Z
#include "TaskQueueInterface.h"
#include <intrin.h>

void TaskQueueInterface::QueueNodeDetach(NiAVObject* object) {
    if (object) {
        BSPackedTask task;
        task.data[0].integer = 5;
        task.data[1].pointer = object;
        // Atomically retain the object while the queued task owns it.
        _InterlockedIncrement(&object->refCount);
        QueueIfActive(task);
    }
}
void TaskQueueInterface::QueueActorKnockParalyze(Actor* actor) {
    if (actor) {
        BSPackedTask task;
        task.data[0].integer = 13;
        task.data[1].pointer = actor;
        // Atomically retain the actor while the queued task owns it.
        _InterlockedIncrement(&actor->refCount);
        QueueIfActive(task);
    }
}

// Function6682b0: GUESS(low); queues one packed task for the reference
void TaskQueueInterface::Function6682b0(TESObjectREFR* ref, float a2, float a3, float a4, float a5) {
    if (ref) {
        BSPackedTask task;
        task.data[0].integer = 0xC;
        task.data[1].pointer = ref;
        task.data[2].f32 = a2;
        task.data[3].f32 = a3;
        task.data[4].f32 = a4;
        task.data[5].f32 = a5;
        // Atomically retain the object while the queued task owns it.
        _InterlockedIncrement(&ref->refCount);
        QueueIfActive(task);
    }
}

// Function668bd0: GUESS(low); queues one packed task for the reference
void TaskQueueInterface::Function668bd0(TESObjectREFR* ref, RipplePoint* pos, float a4, std::uint8_t a5) {
    BSPackedTask task;
    task.data[2].f32 = pos->x;
    task.data[3].f32 = pos->y;
    task.data[4].f32 = pos->z;
    task.data[5].f32 = a4;
    task.data[0].integer = 0x20;
    task.data[1].pointer = ref;
    task.data[6].byte = a5;
    if (ref) {
        // Atomically retain the object while the queued task owns it.
        _InterlockedIncrement(&ref->refCount);
    }
    QueueIfActive(task);
}
