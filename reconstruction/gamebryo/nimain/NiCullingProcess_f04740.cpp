// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xf04740 NiCullingProcess::NiCullingProcess
// CI hash: 0xf04740 ??0NiCullingProcess@@QEAA@PEAVNiVisibleArray@@@Z
// Adapted bodies: NiCullingProcess::NiCullingProcess, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bc0000_4_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiCullingProcess_f04740.h"

// Starts with no camera, an empty view and every plane in use.
NiCullingProcess::NiCullingProcess(NiVisibleArray* a_visibleSet) :
    useVirtualAppend(false),
    visibleSet(a_visibleSet),
    camera(nullptr),
    frustum(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, false),
    cameraRelatedUpdates(true),
    updateAccumulateFlag(false),
    ignorePreprocess(false),
    doCustomCullPlanes(false),
    unk121(false)
{}
