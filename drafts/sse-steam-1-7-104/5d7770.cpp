// Near miss: 1.0 alignment distance | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x5d7770 ModelReferenceEffect::ProcessEvent
// Adapted bodies: none
#include "include/5d7770/ModelReferenceEffect_5d7770.h"

BSEventNotifyControl ModelReferenceEffect::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>*)
{
    if (controller) {
        controller->HandleEvent(a_event->tag);
    }
    if (a_event->tag == GetAnimationEventStrings()->stopEvent) {
        flags |= kStopRequested;
    }
    return BSEventNotifyControl::kContinue;
}
