// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48bda0 BGSProcedureTreeSimultaneous::Load
// CI hash: 0x48bda0 ?Load@BGSProcedureTreeSimultaneous@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: BGSProcedureTreeSimultaneous::Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_7_o2.cpp (CC0-1.0)
#include "BGSProcedureTreeSimultaneous_48bda0.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that the data of packages is booked under
    constexpr std::uint32_t kPackageMemoryContext = 0x73;

    // The chunk types, the four characters as one number; the file holds them the other way round.
    constexpr std::uint32_t kFlagOverridesChunk = '2OFP';
    constexpr std::uint32_t kOldFlagOverridesChunk = 'ROFP';
}

// Reads the branch and then the flag overrides that follow it, in the current or in the old format.
void BGSProcedureTreeSimultaneous::Load(TESFile* a_file)
{
    const AutoMemContext context(kPackageMemoryContext);
    BGSProcedureTreeBranch::Load(a_file);
    const std::uint32_t chunk = a_file->GetChunkType_1cdc10();
    if (chunk == kFlagOverridesChunk) {
        flagOverrides = new BGSPackageFlagOverrides;
        flagOverrides->Load(a_file);
    } else if (chunk == kOldFlagOverridesChunk) {
        flagOverrides = new BGSPackageFlagOverrides;
        flagOverrides->LoadDeprecated(a_file);
    }
}
