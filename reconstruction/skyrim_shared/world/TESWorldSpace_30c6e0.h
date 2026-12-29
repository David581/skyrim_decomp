// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map; the pinned image listing; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls it TESWorldSpace::InitializeAfterAllFormsAreReadFromFile
// TESClimate, TESWaterForm, BGSLocation, BGSLightingTemplate, BGSEncounterZone, BGSMusicType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTerrainManager, lodTreesHidden, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk31, unk33, unk34, unk35, unk36, unk37, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unkC8 is one word more than declared there
// kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name and value in BSContainer::ForEachResult
// The adapted body of InitItemImpl: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// InitCellItem: GUESS(low); the merged unit unmapped/support/Obj3134a0 holds the callee under a placeholder name
// unkC8: GUESS(low)
// TESWorldSpace, TESForm, FormType, TESObjectCELL, CellID, BSTHashMap, AutoMemContext, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_f4.cpp:19 resembles BGSTerrainManager::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_file, a_formID, a_id, a_idx, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/world/TESWorldSpace_2f3bf0.h"

class TESClimate : public TESForm
{
};

class TESWaterForm : public TESForm
{
};

class BGSLocation : public TESForm
{
};

class BGSLightingTemplate : public TESForm
{
};

class BGSEncounterZone : public TESForm
{
};

class BGSMusicType : public TESForm
{
};

// The level-of-detail terrain of a world space.
class BGSTerrainManager
{
public:
    // Takes its memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit BGSTerrainManager(TESWorldSpace* a_worldSpace);  // callee at 0x5158e0

    std::uint64_t unk00;           // 00
    std::uint64_t unk08;           // 08
    std::uint64_t unk10;           // 10
    std::uint64_t unk18;           // 18
    std::uint64_t unk20;           // 20
    std::uint64_t unk28;           // 28
    std::uint8_t unk30;            // 30
    std::uint8_t unk31;            // 31
    bool lodTreesHidden;           // 32
    std::uint8_t unk33;            // 33
    std::uint8_t unk34;            // 34
    std::uint8_t unk35;            // 35
    std::uint8_t unk36;            // 36
    std::uint8_t unk37;            // 37
    std::uint64_t unk38;           // 38
    std::uint64_t unk40;           // 40
    std::uint64_t unk48;           // 48
    std::uint64_t unk50;           // 50
    std::uint64_t unk58;           // 58
    std::uint64_t unk60;           // 60
    std::uint64_t unk68;           // 68
    std::uint64_t unk70;           // 70
    std::uint64_t unk78;           // 78
    std::uint64_t unk80;           // 80
    std::uint64_t unk88;           // 88
    std::uint64_t unk90;           // 90
    std::uint64_t unk98;           // 98
    std::uint64_t unkA0;           // A0
    std::uint64_t unkA8;           // A8
    std::uint64_t unkB0;           // B0
    std::uint64_t unkB8;           // B8
    std::uint64_t unkC0;           // C0
    std::uint64_t unkC8;           // C8
};
static_assert(sizeof(BGSTerrainManager) == 0xD0, "BGSTerrainManager size");

// What InitCellItem answers to go on with the next cell.
constexpr std::uint32_t kContinue = 1;

// Initializes one cell of a world space and asks for the next one; callee at 0x3134a0.
std::uint32_t InitCellItem(TESObjectCELL* a_cell);
