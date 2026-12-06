// Source exposure: mixed (the pinned image listing; through MenuControls_9603c0.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9603c0 MenuControls::ProcessCharInputEvent
// CI hash: 0x9603c0 ?ProcessCharInputEvent@MenuControls@@QEAAXPEBUCharEvent@@@Z
// Adapted bodies: none
#include "MenuControls_9603c0.h"

// Temporarily sets the thread-local tag to 0x46 while forwarding the event keycode to the global target.
void MenuControls::ProcessCharInputEvent(const CharEvent* a_event) {
    MenuControlsTagScope scope(0x46);
    g_charInputTarget->DispatchCharInput(a_event->keycode, 0);
}
