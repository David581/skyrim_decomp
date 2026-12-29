// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names, community, sibling-build symbol and sibling-source declarations, through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ff440 Function3ff440
// CI hash: 0x3ff440 ?Function3ff440@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_3ff440.h"

// Deletes the two shared collectors.
void Function3ff440()
{
    AutoMemContext context(0x5A);
    delete g_collector31e0b40;
    g_collector31e0b40 = nullptr;
    delete g_collector31e0b38;
    g_collector31e0b38 = nullptr;
}
