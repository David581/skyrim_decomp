// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cd7d0 FlightActionHandler::Handle_140721B50
// Adapted bodies: none
#include "FlightActionHandler_7cd7d0.h"

bool FlightActionHandler::Handle_140721B50(FlightActor* a_actor)
{
    if (IsAsyncTaskMode()) {
        g_flightTaskQueue->QueueActionA(a_actor, true);
    } else {
        a_actor->SetActionA(true);
    }
    if (IsAsyncTaskMode()) {
        g_flightTaskQueue->QueueActionB(a_actor, 6);
    } else {
        a_actor->SetActionB(6);
    }
    return true;
}
