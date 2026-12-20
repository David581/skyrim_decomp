// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ce850 AllowRotationHandler::Handle
// Adapted bodies: none
#include "AllowRotationHandler_7ce850.h"

bool AllowRotationHandler::Handle(void* a_target, const void* a_event)
{
    (void)a_event;
    HandlerTlsGuard guard(0x50);
    RotationInterface* iface = GetRotationInterface(a_target);
    if (iface) {
        iface->AllowRotation();
    }
    return true;
}
