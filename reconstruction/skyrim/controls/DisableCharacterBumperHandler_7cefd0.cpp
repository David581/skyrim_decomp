// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cefd0 DisableCharacterBumperHandler::Handle
// Adapted bodies: none
#include "DisableCharacterBumperHandler_7cefd0.h"

// Disables the character bumper on the actor immediately or queues the change if deferred.
bool DisableCharacterBumperHandler::Handle(BumperActor_7cefd0* a_actor)
{
    if (IsTaskPoolRequired_7cefd0()) {
        g_bumperQueue_7cefd0->QueueBumperChange(a_actor, false);
    } else {
        BumperController_7cefd0* controller = a_actor->GetController();
        if (controller) {
            float radius = a_actor->GetRadius();
            controller->SetBumperEnabled(false);
            BumperLoadedData_7cefd0* data = a_actor->loadedData;
            if (data && radius > data->maxRadius) {
                data->maxRadius = radius;
            }
        }
    }
    return true;
}
