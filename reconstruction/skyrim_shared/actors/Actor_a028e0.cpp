// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa028e0 papyrus::Actor::SetRace
// CI hash: 0xa028e0 ?SetRace@Actor@papyrus@@SAXPEAVVM@@IPEAV1@PEAVTESRace@@@Z
// Adapted bodies: none
#include "Actor_a028e0.h"

void papyrus::Actor::SetRace(VM*, std::uint32_t, ::Actor* a_self, TESRace* a_race)
{
    if (a_race != a_self->race) {
        a_self->Function6ad970(a_race, a_self == g_actor31df300);
        TESObjectCELL* cell = a_self->parentCell;
        if (cell && g_watcher28e0->Function1a2200(cell, 0)) {
            if (a_self->currentProcess) {
                a_self->currentProcess->Function723600(0x17);
            }
            g_refresher28e0->Function194c90(a_self, 0, 0);
        }
    }
}
