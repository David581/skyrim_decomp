// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x790790 ActorMover::Function790790
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "ActorMover_790790.h"

void ActorMover::Function790790()
{
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementNotifyTarget3350980* const target = static_cast<MovementNotifyTarget3350980*>(controller->QueryInterface(&g_movementInterfaceKey3350980));
        if (target) {
            target->Notify03();
        }
    }
}
