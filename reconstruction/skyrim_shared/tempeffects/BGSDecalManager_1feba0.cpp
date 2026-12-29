// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1feba0 BGSDecalManager::BGSDecalManager
// CI hash: 0x1feba0 ??0BGSDecalManager@@QEAA@XZ
// kDecalContext, kMaxBatches, context: GUESS(low)
// Adapted bodies: none known. The origin check reports BSTSingletonSDM::BSTSingletonSDM, NiCamera::operator new and BSShaderAccumulator::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205, src/f4global/f4g_1428cacc0.cpp:342 and src/f4staging/f4blk_142840000_d_f4_mnipoint3.cpp:53 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "BGSDecalManager_1feba0.h"

// Makes room in two of the lists, and builds the accumulator and the camera that decals are drawn with.
BGSDecalManager::BGSDecalManager() :
    decalCountCurrentFrame(0),
    skinDecalCountCurrentFrame(0),
    decalCount(0),
    skinDecalCount(0),
    decals(0x100),
    unk60(0x10),
    unk88(0)
{
    constexpr std::uint32_t kDecalContext = 0x23;
    constexpr std::uint32_t kMaxBatches = 99;

    const AutoMemContext context(kDecalContext);
    shaderAccumulator = new BSShaderAccumulator(kMaxBatches);
    camera = new NiCamera();
}
