// Source exposure: mixed (community headers; names from the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing; the views of the loader and of the resource data follow merged units, named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0e210 Functione0e210
// CI hash: 0xe0e210 ?Functione0e210@@YAXPEAVLoadProcess_e0e210@@AEBVGFxTagInfo@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_1_f4.cpp:7
// Adapted bodies: ResourceData_e0e210 follows ResourceData_df81c0 of the merged unmapped/support/LoadProcess_df81c0.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// characterId, imageId, left, top, right, bottom, info, data: GUESS(low)
#include "FreeFunction_e0e210.h"

// Reads a tag of six numbers: the number of the new resource, the number of a picture and the four sides of a part of it.
// Adds a description of that part to the movie, under the first number, as data from which the resource is made later.
void Functione0e210(LoadProcess_e0e210* a_process, const GFxTagInfo&)
{
    const std::uint32_t characterId = a_process->ReadU16();
    const std::uint32_t imageId = a_process->ReadU16();
    const std::uint16_t left = a_process->ReadU16();
    const std::uint16_t top = a_process->ReadU16();
    const std::uint16_t right = a_process->ReadU16();
    const std::uint16_t bottom = a_process->ReadU16();

    const GPtr<SubImageInfo_e0e210> info = GPtr<SubImageInfo_e0e210>::Adopt(new SubImageInfo_e0e210);
    info->imageId = imageId | kDynFontImage;
    info->rect = PixelRect_e0e210(left, top, right, bottom);

    const ResourceData_e0e210 data = Wrap_df9560(info.get());
    a_process->AddDataResource(ResourceId(characterId), data);
}
