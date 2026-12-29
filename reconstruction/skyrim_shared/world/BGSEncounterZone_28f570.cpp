// Source exposure: mixed (community headers through the merged BGSEncounterZone.h; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28f570 BGSEncounterZone_28f570::BGSEncounterZone_28f570
// CI hash: 0x28f570 ??0BGSEncounterZone_28f570@@QEAA@XZ
// Adapted bodies: none
#include "BGSEncounterZone_28f570.h"

#include <cstring>

static constexpr FormType kEncounterZoneFormType = static_cast<FormType>(0x67);

// Builds an encounter zone form with cleared zone data and cleared saved state.
BGSEncounterZone_28f570::BGSEncounterZone_28f570()
{
    formType = kEncounterZoneFormType;
    std::memset(&data, 0, sizeof(data));
    std::memset(&gameData, 0, sizeof(gameData));
}
