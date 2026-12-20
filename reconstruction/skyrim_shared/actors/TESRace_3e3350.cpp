// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e3350 TESRace::~TESRace
// CI hash: 0x3e3350 ??1TESRace@@UEAA@XZ
#include "TESRace_3e3350.h"

// Does its own cleanup, then destroys the members at 0x460, 0x448, 0x410, 0x310, 0x2e0 and 0x2d0 and the ones before them, then hands over to its 8 base classes, last declared first.
TESRace::~TESRace()
{
    ClearData();
}
