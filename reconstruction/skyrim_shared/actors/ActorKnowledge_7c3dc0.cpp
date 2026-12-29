// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layouts; community headers; a sibling decompilation, through a merged header; the pinned image listing).
// Code origin: the search and the removal are those of the merged twin 0xfdacc0 (gamebryo/nimain/BSPortalGraph_fdacc0.h), used through its array; the classes follow the merged skyrim_shared/actors/ActorKnowledge_7c4340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c3dc0 ActorKnowledge::RemoveListener
// CI hash: 0x7c3dc0 ?RemoveListener@ActorKnowledge@@QEAAXPEAVDetectionListener@@@Z
// index: GUESS(low)
// Adapted bodies: the compared body, from its twin 0xfdacc0 (gamebryo/nimain/BSPortalGraph_fdacc0.cpp), with the call to the listener added
#include "ActorKnowledge_7c3dc0.h"

// Tells a listener that it is removed, then drops it from the listeners. A listener that is not in the list is left alone.
void ActorKnowledge::RemoveListener(DetectionListener* a_listener)
{
    const std::uint32_t index = listeners.Find(a_listener);
    if (index != kNotFound7c3dc0) {
        a_listener->DetectionListenerRemoved(this);
        listeners.Erase(index, 1);
    }
}
