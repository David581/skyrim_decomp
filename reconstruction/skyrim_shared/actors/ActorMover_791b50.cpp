// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x791b50 ActorMover::Function791b50
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "ActorMover_791b50.h"

bool ActorMover::Function791b50()
{
    bool result = false;
    BSTSmartPointer<MovementControllerNPC> controller(actor->CurrentMovementController());
    if (controller) {
        MovementStateQuery3350988* const target = static_cast<MovementStateQuery3350988*>(controller->QueryInterface(&g_movementInterfaceKey3350988));
        if (target) {
            result = target->Query0D();
        }
    }
    return result;
}
