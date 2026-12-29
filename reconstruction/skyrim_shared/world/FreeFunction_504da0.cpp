// Source exposure: mixed (the pinned image listing and its run-time type information; a sibling decompilation body; the merged unit for 0x5108c0; community declarations through skyrim_shared/forms/TESForm.h).
// Code origin: adapted from the merged unit for 0x5108c0, checked against the pinned image listing; the arguments follow a sibling body, see the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x504da0 BGSBtoDB::Function504da0
// CI hash: 0x504da0 ?Function504da0@BGSBtoDB@@YA?AW4LoadResult504da0@@AEAVBlockHolder504da0@@PEAUTerrainNode504da0@@HFF@Z
// Adapted bodies: Function504da0, from Function5108c0 of the merged unmapped/support/FreeFunction_5108c0.cpp (MIT)
#include "FreeFunction_504da0.h"

// Requests the distant objects of one block at one level of detail; a failed request leaves the holder empty.
LoadResult504da0 BGSBtoDB::Function504da0(BlockHolder504da0& a_out, TerrainNode504da0* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY)
{
    char path[kMaxPath504da0];
    Function51cab0(path, kMaxPath504da0, a_node->pManager->pWorldSpace->GetFormEditorID(), a_cellX, a_cellY, a_level);

    const LoadResult504da0 result = static_cast<BlockManager504da0*>(Global31eeb80::unk)
                                        ->database.Request(path + kFolderLength504da0, a_out, 0, DBTraits::ArgsType(a_node, a_cellX, a_cellY));
    if (result != LoadResult504da0::kLoaded && result != LoadResult504da0::kPending) {
        a_out.reset();
    }
    return result;
}
