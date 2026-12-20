// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7ce7e0 AnimationDrivenHandler::Handle
// Adapted bodies: none
#include "AnimationDrivenHandler_7ce7e0.h"

bool AnimationDrivenHandler::Handle(void* a_target, const void* a_event)
{
    (void)a_event;
    HandlerTlsGuard guard(0x50);
    AnimationInterface* iface = GetAnimationInterface(a_target);
    if (iface) {
        iface->EnableAnimation();
    }
    return true;
}
