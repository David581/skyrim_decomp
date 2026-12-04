// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd636e0 GFxSprite::OnEvent
// Adapted bodies: none
#include "GFxSprite_d636e0.h"

// Passes the event up to the parent clip when this sprite does not take it itself.
bool GFxSprite::OnEvent(void* a_event)
{
    if (TestBit(flagsE8, 4) && depth308 < 0 && !IsEventBlocked() && parentClip) {
        return parentClip->OnEvent(a_event);
    }
    return false;
}
