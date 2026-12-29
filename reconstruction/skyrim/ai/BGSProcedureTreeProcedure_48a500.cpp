// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48a500 BGSProcedureTreeProcedure::Load
// CI hash: 0x48a500 ?Load@BGSProcedureTreeProcedure@@QEAAXPEAVTESFile@@@Z
// Adapted bodies: BGSProcedureTreeProcedure::Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp (CC0-1.0)
#include "BGSProcedureTreeProcedure_48a500.h"

namespace
{
    // The chunk type, the four characters as one number; the file holds them the other way round.
    constexpr std::uint32_t kProcedureNameChunk = 'MANP';
}

// Reads the conditions of the node and then its procedure, whose type the file gives by name.
void BGSProcedureTreeProcedure::Load(TESFile* a_file)
{
    conditions.Load(a_file);
    a_file->NextChunk_1cdc60();
    BGSProcedureBase* loaded = nullptr;
    if (a_file->GetChunkType_1cdc10() == kProcedureNameChunk) {
        ScrapArray_48a500<char> text(a_file->chunkSize);
        a_file->GetChunkData_1cdf30(text.begin());
        a_file->NextChunk_1cdc60();
        const BSFixedString name(text.begin());
        loaded = CreateProcedure_472700(name);
        if (loaded) {
            loaded->Load(a_file);
        }
    }
    procedure = loaded;
}
