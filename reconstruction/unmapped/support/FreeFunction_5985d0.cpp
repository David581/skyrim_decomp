// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h and the 125ac80 header, community headers and sibling symbol-file names; through bscore/BSStringT_10d660.h, sibling game-code names, the public Fallout 4 sibling, named by the origin check only).
// Code origin: the compared body is original, from the pinned image listing; the body of BSStringT::Set in the header is adapted from the merged bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5985d0 Function5985d0
// CI hash: 0x5985d0 ?Function5985d0@@YAXXZ
// Adapted bodies: BSStringT::Set, ClampLength5985d0 and FreeBlock5985d0 from bscore/BSStringT_10d710.h (MIT), in the header.
#include "FreeFunction_5985d0.h"

// Forgets the second work whose progress is reported: the last percentage, its text, its record and its handle.
void Function5985d0()
{
    g_lastPercent3210fbc = 0;
    // literal: OBSERVED; empty string
    g_text3210f50.Set("");
    Function125b000(&g_unk3210f60);  // presumably resets the record
    g_handle20b43c0 = kNoHandle5985d0;
}
