// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cef30 EnableCharacterBumperHandler::Handle
// Adapted bodies: none
#include "EnableCharacterBumperHandler_7cef30.h"

// Enables the character bumper on the actor immediately or queues the change if deferred.
bool EnableCharacterBumperHandler::Handle(BumperActor_7cef30* a_actor)
{
    if (IsTaskPoolRequired_7cef30()) {
        g_bumperQueue_7cef30->QueueBumperChange(a_actor, true);
    } else {
        BumperController_7cef30* controller = a_actor->GetController();
        if (controller) {
            float radius = a_actor->GetRadius();
            controller->SetBumperEnabled(true);
            BumperLoadedData_7cef30* data = a_actor->loadedData;
            if (data && radius > data->maxRadius) {
                data->maxRadius = radius;
            }
        }
    }
    return true;
}
