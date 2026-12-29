// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x772a90 ScriptEventSourceHolder::SendGrabReleaseEvent
// CI hash: 0x772a90 ?SendGrabReleaseEvent@ScriptEventSourceHolder@@QEAAXAEBV?$NiPointer@VTESObjectREFR@@@@_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "ScriptEventSourceHolder_772a90.h"

// Tells the listeners that a reference was grabbed or let go.
void ScriptEventSourceHolder::SendGrabReleaseEvent(const NiPointer<TESObjectREFR>& a_ref, bool a_grabbed)
{
    const TESGrabReleaseEvent event(a_ref, a_grabbed);
    grabReleaseEvent.SendEvent(&event);
}
