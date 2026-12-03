// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// 0x414f00 Sky::SetClimate_1403B4460
// Adapted bodies: none
#include "Sky_414f00.h"

void Sky::SetClimate_1403B4460(TESClimate* a_climate, bool a_force)
{
    ThreadContextScope scope(0x5D);
    if (!a_climate) {
        if (currentClimate && !a_force) {
            return;
        }
        a_climate = dynamic_cast<TESClimate*>(TESForm::LookupByID(0x15F));
        if (!a_climate) {
            return;
        }
    }
    if (currentClimate == a_climate && !a_force) {
        return;
    }
    currentClimate = a_climate;
    flags |= 0x7E00u;
    ResetWeather();
    flags |= 0x40u;
}
