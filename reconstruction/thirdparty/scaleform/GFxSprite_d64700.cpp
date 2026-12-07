// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd64700 GFxSprite::DispatchEvent
// Adapted bodies: none
#include "GFxSprite_d64700.h"

void GFxSprite::DispatchEvent(const GFxEventId& eventId)
{
    SpriteHold<GFxSprite> hold(this);
    if (eventId.kind == GFxEventId::kEventEight && movieRoot->pendingCount > 0) {
        Preparesd321a0();
    }
    if (IsEventTarget()) {
        displayList.Dispatchd3b1f0(eventId);
        HandleEvent(eventId);
    }
}
