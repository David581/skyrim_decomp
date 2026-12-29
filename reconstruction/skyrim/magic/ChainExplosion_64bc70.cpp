// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64bc70 ChainExplosion::ProcessEvent
// CI hash: 0x64bc70 ?ProcessEvent@ChainExplosion@@UEAA?AW4BSEventNotifyControl@@AEBUBeamProjectileImpactEvent@@PEAV?$BSTEventSource@UBeamProjectileImpactEvent@@@@@Z
// Adapted bodies: ChainExplosion::ProcessEvent, ChainExplosion::ChainToNextTarget (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp, CC0-1.0)
#include "ChainExplosion_64bc70.h"

// Starts the next link of the chain where the beam hit, and stops listening for its impact.
BSEventNotifyControl ChainExplosion::ProcessEvent(const BeamProjectileImpactEvent& a_event, BSTEventSource<BeamProjectileImpactEvent>* a_source)
{
    waiting = false;
    timer = 0.0f;
    nextOrigin = a_event.contactPoint;
    a_source->UnregisterSink(this);

    BSPointerHandle<Actor> handle = currentTarget;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> target(handle);
    if (target) {
        ChainToNextTarget();
    }
    return BSEventNotifyControl::kContinue;
}
