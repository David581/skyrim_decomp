// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa02d50 papyrus::Actor::SetVehicle
// CI hash: 0xa02d50 ?SetVehicle@Actor@papyrus@@SAXPEAVVM@@IPEAV1@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Actor_a02d50.h"

// Puts an actor on a mount or in a vehicle, or takes it off when there is none.
void papyrus::Actor::SetVehicle(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESObjectREFR* a_vehicle)
{
    if (a_vehicle && a_self != a_vehicle) {
        if (a_vehicle->AsActor()) {
            a_self->extraList.SetHorseHandleId(a_vehicle->CreateRefHandle());
        } else {
            a_self->Function6abc00(a_vehicle->CreateRefHandle());
        }
    } else {
        a_self->Function6abc00(g_invalidHandle219e55c);
    }
}
