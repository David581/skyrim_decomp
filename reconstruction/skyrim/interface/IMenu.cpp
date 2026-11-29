// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; declarations adapted from CommonLibSSE-NG, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x116ed40 IMenu::IMenu
// Adapted bodies: none
#include "IMenu.h"

// Build an empty menu: no movie or delegate yet, default depth and no input context.
IMenu::IMenu() :
    depthPriority(3),
    menuFlags(0),
    inputContext(kNone)
{
}
