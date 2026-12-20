// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ce770 MotionDrivenHandler::Handle
// Adapted bodies: none
#include "MotionDrivenHandler_7ce770.h"

bool MotionDrivenHandler::Handle(void* a_target, const void* a_event)
{
    (void)a_event;
    HandlerTlsGuard guard(0x50);
    MotionInterface* iface = GetMotionInterface(a_target);
    if (iface) {
        iface->EnableMotion();
    }
    return true;
}
