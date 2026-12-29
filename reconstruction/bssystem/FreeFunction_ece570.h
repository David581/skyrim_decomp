// Source exposure: mixed (the pinned image listing; the merged header GlobalLocations_ed1750.h, which draws on community headers, CrashLogger PDB names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the location classes come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnregisterLocation_ece570, a_location, locations, guard, link, entry, found, g_globalLocations331b558: GUESS(low)
#pragma once

#include "bssystem/GlobalLocations_ed1750.h"

// Declared again because the merged unmapped/support/Objece470.h has this global as a bare number under a placeholder name.
extern BSResource::GlobalLocations* g_globalLocations331b558;  // external: 0x331b558

// Takes a location out of the list of registered locations and unmounts it.
void UnregisterLocation_ece570(BSResource::Location* a_location);  // compared: 0xece570
