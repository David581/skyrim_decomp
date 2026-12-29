// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// attachActionToEntity: SYMBOLS(tesv-2013-map); declared in the included header
// hkSmallArrayUtil_c02080, _reserveMore: SYMBOLS(tesv-2013-map); hkSmallArrayUtil there, the address suffix is added here
// a_array, a_elementSize: GUESS(low)
// hkpWorld_b5b0b0, hkpEntity_b5b0b0, hkpSimulationIsland_b5b0b0: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included hkpWorld_b5b0b0.h, without the address suffix in the PDB
#pragma once

// Declares hkpWorld_b5b0b0::attachActionToEntity, compared: 0xb5c060
#include "hkpWorldOperationUtil_b5eea0.h"
#include "hkpWorld_b5b0b0.h"

class hkSmallArrayUtil_c02080
{
public:
    // Grows an array with 16-bit counts so that one more element fits.
    static void _reserveMore(void* a_array, int a_elementSize);  // callee at 0xc02080, declared only
};
