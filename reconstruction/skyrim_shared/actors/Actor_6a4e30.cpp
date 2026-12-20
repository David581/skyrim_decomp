// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6a4e30 Actor_6a4e30::Function6a4e30
// Adapted bodies: none
#include "Actor_6a4e30.h"

// Queues a fly-takeoff action event when the actor's active pathing request matches the takeoff request type.
void Actor_6a4e30::Function6a4e30()
{
    Actor_6a4e30* self = this;
    TESActionData_6a4e30 actionData(0u, self, GetDefaultObjects_6a4e30()->GetLoaded(0x59u), nullptr);
    SmartPointer_6a4e30<PathingRequest_6a4e30> request;
    self->GetMovementController()->GetPathingRequest(request);

    PathingRequest_6a4e30* takeoff =
        (request.ptr && request.ptr->GetType() == GetFlyTakeOffType_6a4e30()) ? request.ptr : nullptr;
    if (takeoff && takeoff->unk108) {
        actionData.animEvent.Copy(takeoff->unk108->unk50);
    }
    g_actionQueue_6a4e30->QueueAction(&actionData);
}
