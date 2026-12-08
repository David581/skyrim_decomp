// Near miss: 83.82% | other
// Source exposure: mixed (community headers; CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x92cda0 FavoritesMenu::ProcessButton
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "include/92cda0/FavoritesMenu_92cda0.h"

bool FavoritesMenu::ProcessButton(ButtonEvent* buttonEvent)
{
    const bool latched = buttonLatched;
    if (!latched && IsSlotPress(*buttonEvent)) {
        UseSlot(SlotForUserEvent(buttonEvent->QUserEvent()));
        buttonLatched = true;
    } else if (buttonEvent->value == 0.0f && buttonEvent->heldDownSecs >= 0.0f) {
        buttonLatched = false;
    }
    return latched;
}
