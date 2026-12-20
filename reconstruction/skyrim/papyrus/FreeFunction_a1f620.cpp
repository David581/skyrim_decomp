// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// 0xa1f620 SendAnimationEvent
// Adapted bodies: none
#include "FreeFunction_a1f620.h"

// Dispatches an animation event name to the target reference's animation graph.
void SendAnimationEvent(void* vm, std::uint32_t stackId, void* self, TESObjectREFR* target, const BSFixedString<char>& eventName)
{
    (void)vm;
    (void)stackId;
    (void)self;
    if (!target) {
        return;
    }

    BSFixedString<char> name(eventName);
    target->animHolder.NotifyAnimationGraph(name);
}
