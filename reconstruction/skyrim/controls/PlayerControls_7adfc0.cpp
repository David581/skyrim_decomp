// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7adfc0 PlayerControls::ProcessEvent
// Adapted bodies: none
#include "PlayerControls_7adfc0.h"

BSEventNotifyControl PlayerControls::ProcessEvent(const MenuModeChangeEvent* a_change, BSTEventSource<MenuModeChangeEvent>*)
{
    if (a_change->mode != MenuModeChangeEvent::Mode::kHidden) {
        Function7ae8b0();
        if (lookHandler && lookHandler->lookTarget != LookHandler::kNoTarget) {
            lookHandler->Function7b4d10();
        }
    } else {
        data.unk2A = true;
    }
    return BSEventNotifyControl::kContinue;
}
