// Near miss: 21.09% | register-schedule
// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3bf5e0 TESNPC::Function3bf5e0
// Adapted bodies: none
#include "include/3bf5e0/TESNPC_3bf5e0.h"

BGSHeadPart* TESNPC::Function3bf5e0(std::uint32_t partType)
{
    BGSHeadPart* result = FindHeadPartOfType(partType);
    if (originalRace && this != g_player3230778->data.objectReference) {
        TESRace* race = raceForm.race;
        result = race->Function3e6620(IsFemale(), partType);
    }
    return result;
}
