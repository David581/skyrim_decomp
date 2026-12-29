// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf4fa80 NiControllerManager::NiControllerManager
// CI hash: 0xf4fa80 ??0NiControllerManager@@QEAA@PEAVNiObjectNET@@_N@Z
// Adapted bodies: NiControllerManager::NiControllerManager, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c00000_c_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiControllerManager_f4fa80.h"

static constexpr std::uint32_t kManagerCapacity = 79;  // the least number of names the palette has room for

// Sets the target and makes a palette of its objects and the listener for animation notes.
NiControllerManager::NiControllerManager(NiObjectNET* a_target, bool a_cumulative) :
    cumulative(a_cumulative)
{
    NiTimeController::SetTarget(a_target);
    objectPalette = new NiDefaultAVObjectPalette(reinterpret_cast<NiAVObject*>(a_target), kManagerCapacity);
    listener = new BSAnimNoteListener;
}
