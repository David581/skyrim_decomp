// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing; the executable's run-time type information; the sources of the included header).
// Code origin: original, from the pinned image listing; the members follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_5_o2.cpp:559 (the constructor of the same structure there; its members are ordered otherwise)
// 0x2d06c0 LOADED_CELL_DATA::LOADED_CELL_DATA
// CI hash: 0x2d06c0 ??0LOADED_CELL_DATA@@QEAA@XZ
// Adapted bodies: follows the cited constructor of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LOADED_CELL_DATA_2d06c0.h"

// Starts empty: no scene objects, no references and nothing queued.
LOADED_CELL_DATA::LOADED_CELL_DATA() :
    unk028(nullptr),
    encounterZone(nullptr),
    criticalQueuedRefCount(0),
    queuedRefCount(0),
    queuedDistantRefCount(0),
    unk178(0xFFFFFFFF),
    unk17C(false)
{
}
