// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcfafe0 ButtonEvent::ctor
// Adapted bodies: none
#include "ButtonEvent_cfafe0.h"

ButtonEvent::ButtonEvent(const ButtonEvent& a_src)
    : IDEvent()
{
    eventType = 0;
    device = a_src.device;
    idCode = a_src.idCode;
    value = a_src.value;
    heldDownSecs = a_src.heldDownSecs;
    userEvent.CopyFrom(a_src.userEvent);
}
