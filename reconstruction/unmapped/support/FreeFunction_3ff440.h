// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community, sibling-build symbol and sibling-source declarations, through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3ff440, g_collector31e0b38, g_collector31e0b40: GUESS(low); the merged unit reconstruction/bsmain/TES_1a9660.h declares the function under this name
// PhantomPointCollector3ffb10: from PhantomPointCollector3ffb10_3ffb10.h, labelled there
#pragma once

#include "../../bshavok/PhantomPointCollector3ffb10_3ffb10.h"

// The two collectors that callers share; each is built when it is first asked for.
extern PhantomPointCollector3ffb10* g_collector31e0b38;
extern PhantomPointCollector3ffb10* g_collector31e0b40;

void Function3ff440();  // compared: 0x3ff440
