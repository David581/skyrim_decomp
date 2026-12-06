// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x791db0 ActorMover::Function791db0
// Adapted bodies: none
#include "ActorMover_791db0.h"

bool ActorMover::Function791db0()
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementStateQuery3350988* const target = static_cast<MovementStateQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (target) {
            result = target->Query0C();
        }
    }
    return result;
}
