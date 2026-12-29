// Source exposure: mixed (CommonLibSSE-NG declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; revised with the class layout of the community headers and after the Fallout 4 counterpart
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6eb8f0 AIProcess::SortObjects6eb8f0
// CI hash: 0x6eb8f0 ?SortObjects6eb8f0@AIProcess@@QEAAXXZ
// Adapted bodies: SortBySortKey, revised after the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_d_o2.cpp:375 (CC0-1.0)
#include "FreeFunction_6eb8f0.h"

// Orders the objects this process wants to acquire.
void AIProcess::SortObjects6eb8f0()
{
    SortBySortKey(&objects);
}
