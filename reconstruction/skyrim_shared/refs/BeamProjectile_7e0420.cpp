// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e0420 BeamProjectile::ProcessEvent
// CI hash: 0x7e0420 ?ProcessEvent@BeamProjectile@@UEAA?AW4BSEventNotifyControl@@PEBVBSProceduralGeomEvent@@PEAV?$BSTEventSource@VBSProceduralGeomEvent@@@@@Z
// Adapted bodies: none
#include "BeamProjectile_7e0420.h"

// Handles a procedural geometry event by querying the projectile's 3D object and forwarding it to the update helper.
// CrashLogger PDB lists this as BSTEventSink_BSProceduralGeomEvent_::Handle; named ProcessEvent per CommonLibSSE-NG.
BSEventNotifyControl BeamProjectile::ProcessEvent(
    const BSProceduralGeomEvent* a_event,
    BSTEventSource<BSProceduralGeomEvent>* a_eventSource)
{
    (void)a_event;
    (void)a_eventSource;
    OnProceduralGeomEvent(Get3D());
    return BSEventNotifyControl::kContinue;
}
