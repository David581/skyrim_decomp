// Source exposure: mixed (community declarations; the public Fallout 4 and New Vegas siblings; the pinned image listing; the sources named in the included headers).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:550 (BGSDecalManager::UpdateDecalNodeA and EraseFast)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1156 (BGSDecalManager::UpdateDecals)
// BGSDecalManager_UpdateDecals (BGSDecalManager::UpdateDecals here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSDecalManager::UpdateDecalNodeA, EraseFast, auiIndex, auiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSDecalManager, BGSDecalNode, BGSDecalEmitter, BSTempEffect, unk00, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, unk14, decals, decalEmitters, decalNodes, unk60, camera, shaderAccumulator, unk88: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, with plain pointers where the elements are not used here
// BGSDecalManager::Function2005e0: GUESS(low); the merged BGSDecalManager_2005e0.h has a sibling name for it, which goes back to a symbol file
// BGSDecalManager::Function2003a0: GUESS(low); as in the merged BSTempEffectGeometryDecal_4ab410.h
// DestroyItems, a_item, a_count, kMaxNodesPerUpdate, a_array, remaining, moved, count, limit, index, done: GUESS(low)
// BSTArray, NiPointer and the node classes: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"

class BSTempEffect;
class BGSDecalEmitter;

// Partial view: the classes between the two and its own members are left out.
class BGSDecalNode : public NiAVObject
{
};

class BGSDecalManager
{
public:
    void UpdateDecals();         // compared: 0x1ff5e0
    void Function2003a0();       // compared callee: 0x2003a0
    void Function2005e0();       // compared callee: 0x2005e0
    void UpdateDecalNodeA();     // not compared, inlined

    std::uint32_t                     unk00;                       // 00
    std::uint32_t                     decalCountCurrentFrame;      // 04
    std::uint32_t                     skinDecalCountCurrentFrame;  // 08
    std::uint32_t                     decalCount;                  // 0C
    std::uint32_t                     skinDecalCount;              // 10
    bool                              unk14;                       // 14
    BSTArray<BSTempEffect*>           decals;                      // 18
    BSTArray<BGSDecalEmitter*>        decalEmitters;               // 30
    BSTArray<NiPointer<BGSDecalNode>> decalNodes;                  // 48
    BSTArray<BSTempEffect*>           unk60;                       // 60
    void*                             camera;                      // 78
    void*                             shaderAccumulator;           // 80
    std::uint32_t                     unk88;                       // 88; where the next pass over the nodes starts
};
static_assert(offsetof(BGSDecalManager, decalNodes) == 0x48, "BGSDecalManager::decalNodes offset");
static_assert(offsetof(BGSDecalManager, unk88) == 0x88, "BGSDecalManager::unk88 offset");
