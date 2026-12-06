// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78fca0 ActorMover::Function78fca0
// Adapted bodies: none
#include "ActorMover_78fca0.h"

bool ActorMover::Function78fca0(void* request)
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementNotifyTarget3350980* const target = static_cast<MovementNotifyTarget3350980*>(controller->QueryInterface(&g_movementInterfaceKey3350980));
        if (target) {
            result = target->Query01(request);
        }
    }
    return result;
}
