// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_7_o2.cpp:114
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeSimultaneous, BGSProcedureTreeBranch: EXE_RTTI
// BGSProcedureTreeSimultaneous::Load, BGSProcedureTreeBranch::Load, BGSPackageFlagOverrides, BGSPackageFlagOverrides::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPackageFlagOverrides::operator new, a_size, BGSPackageFlagOverrides::unk00, BGSPackageFlagOverrides::unk04, BGSPackageFlagOverrides::unk08, BGSPackageFlagOverrides::unk0C, TESFile::GetChunkType_1cdc10, kFlagOverridesChunk, kOldFlagOverridesChunk, kPackageMemoryContext, BGSProcedureTreeBranch::Slot00: GUESS(low)
// BGSProcedureTreeSimultaneous::flagOverrides, BGSPackageFlagOverrides::LoadDeprecated: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// a_file: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// BGSProcedureTreeBranch::conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of BGSProcedureTreeConditionalItem
// BGSProcedureTreeBranch::items, BGSProcedureTreeBranch::itemCapacity, BGSProcedureTreeBranch::unk1C, BGSProcedureTreeBranch::itemCount: GUESS(low); the parts of the array that CommonLibSSE-NG calls conditions
// BGSProcedureTreeBranch::unk28: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class TESFile
{
public:
    std::uint32_t GetChunkType_1cdc10();  // callee at 0x1cdc10, declared only
};

// Flags of a package that a procedure changes while it runs.
class BGSPackageFlagOverrides
{
public:
    BGSPackageFlagOverrides() : unk00(0), unk04(0), unk08(0), unk0C(0) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Load(TESFile* a_file);            // callee at 0x45b8b0, declared only
    void LoadDeprecated(TESFile* a_file);  // callee at 0x45b990, declared only

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
};
static_assert(sizeof(BGSPackageFlagOverrides) == 0x10, "BGSPackageFlagOverrides size");

class BGSProcedureTreeBranch
{
public:
    virtual void Slot00();  // 00

    void Load(TESFile* a_file);  // callee at 0x48aca0, declared only

    void* conditions;            // 08
    void* items;                 // 10
    std::uint32_t itemCapacity;  // 18
    std::uint32_t unk1C;         // 1C
    std::uint32_t itemCount;     // 20
    std::uint64_t unk28;         // 28
};
static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch size");

class BGSProcedureTreeSimultaneous : public BGSProcedureTreeBranch
{
public:
    void Load(TESFile* a_file);  // compared: 0x48bda0

    BGSPackageFlagOverrides* flagOverrides;  // 30
};
static_assert(offsetof(BGSProcedureTreeSimultaneous, flagOverrides) == 0x30, "BGSProcedureTreeSimultaneous::flagOverrides offset");
