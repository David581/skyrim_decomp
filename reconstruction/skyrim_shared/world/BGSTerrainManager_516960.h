// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTerrainManager, unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// worldSpace, rootNode, minCellX, minCellY, maxLevel, minLevel, rootLevel, segmentedBlockLevel, treeLevel, unk30, unk31, lodTreesHidden, unk33, needsImmediateUpdate, unk35, hasLOD, unk37, unk38, unk40, unk48, unk50, unk58, updateNodes, nextUpdateNode, unk7C, immediateUpdates, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8: CRASHLOGGER_PDB(59818@2026.10.24); the PDB gives the class the size 0xD0, the library 0xC8
// SetFrustum_f04850: CRASHLOGGER_PDB(59818@2026.10.24); NiCullingProcess::SetFrustum there
// BGSTerrainManager::Function516960, SubmitCameraEntry_511590, Function5057e0, a_process, a_frustum, a_camera, a_target: GUESS(low); the second name as in gamebryo/nimain/NiCamera_511590.h
// NiCamera, NiFrustum, viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24); in the generated type headers
// BSCullingProcess, NiCullingProcess, camera: from gamebryo/nimain/BSCullingProcess_152b740.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSCullingProcess_152b740.h"
#include "generated/crashlogger_pdb/types/BSTArray_RE__BGSTerrainNode_eacff7c8.h"
#include "generated/crashlogger_pdb/types/NiCamera.h"

struct BGSTerrainNode;
struct TESWorldSpace_f9563d31;

// The next three are member functions of types that the included headers declare without them, so they take the object as the first argument here.
void SetFrustum_f04850(NiCullingProcess* a_process, const NiFrustum& a_frustum);  // callee at 0xf04850
void SubmitCameraEntry_511590(NiCamera* a_camera, void* a_target);                // callee at 0x511590
void Function5057e0(NiCamera* a_camera, BSCullingProcess* a_process);             // callee at 0x5057e0

// The distant land of a world space.
class BGSTerrainManager
{
public:
    void Function516960(NiCamera* a_camera);  // compared: 0x516960

    std::uint64_t unk00;  // 00
    TESWorldSpace_f9563d31* worldSpace;  // 08
    BGSTerrainNode* rootNode;  // 10
    std::int16_t minCellX;  // 18
    std::int16_t minCellY;  // 1A
    std::uint32_t maxLevel;  // 1C
    std::uint32_t minLevel;  // 20
    std::uint32_t rootLevel;  // 24
    std::uint32_t segmentedBlockLevel;  // 28
    std::uint32_t treeLevel;  // 2C
    bool unk30;  // 30
    std::uint8_t unk31;  // 31
    bool lodTreesHidden;  // 32
    std::uint8_t unk33;  // 33
    bool needsImmediateUpdate;  // 34
    std::uint8_t unk35;  // 35
    bool hasLOD;  // 36
    std::uint8_t unk37;  // 37
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    BSTArray_RE__BGSTerrainNode_eacff7c8 updateNodes;  // 60
    std::uint32_t nextUpdateNode;  // 78
    std::uint32_t unk7C;  // 7C
    BSTArray_RE__BGSTerrainNode_eacff7c8 immediateUpdates;  // 80
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
};
static_assert(offsetof(BGSTerrainManager, rootNode) == 0x10, "BGSTerrainManager::rootNode offset");
static_assert(sizeof(BGSTerrainManager) == 0xD0, "BGSTerrainManager size");
