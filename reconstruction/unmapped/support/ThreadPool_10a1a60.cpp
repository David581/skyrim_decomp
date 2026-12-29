// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ThreadPool_10a1a60::ThreadPool_10a1a60 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_8_f4.cpp (CC0-1.0).
// 0x10a1a60 ThreadPool_10a1a60::ThreadPool_10a1a60
// CI hash: 0x10a1a60 ??0ThreadPool_10a1a60@@QEAA@XZ
#include "ThreadPool_10a1a60.h"

// Registers itself as the one instance and adds its thread count setting, one by default.
ThreadPool_10a1a60::ThreadPool_10a1a60() :
    iNumThreads(g_threadCountName1a8afd0, 1), unk20(0), unk28(0), unk30(0)
{
}
