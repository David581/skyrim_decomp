// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); names of the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10ddf30 bhkCharacterPointCollector::`scalar deleting destructor'
// CI hash: 0x10ddf30 ??_GbhkCharacterPointCollector@@UEAAPEAXI@Z
#include "bhkCharacterPointCollector_10ddf30.h"

// emission helper, not compared: a constructor makes the compiler emit the deleting destructor compared here.
bhkCharacterPointCollector::bhkCharacterPointCollector() {}
