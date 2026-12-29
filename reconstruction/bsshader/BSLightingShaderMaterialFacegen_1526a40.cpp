// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names; sibling and 2013 map names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1526a40 BSLightingShaderMaterialFacegen::ComputeCRC32
// CI hash: 0x1526a40 ?ComputeCRC32@BSLightingShaderMaterialFacegen@@UEAAII@Z
#include "BSLightingShaderMaterialFacegen_1526a40.h"

// Takes one checksum over the texture paths of the face and the checksum of the base material.
// BUG: original: without a texture set only the subsurface value is cleared, so the tint and the detail value
// go into the checksum unset and two such materials need not get the same checksum.
unsigned int BSLightingShaderMaterialFacegen::ComputeCRC32(unsigned int seed)
{
    FacegenChecksumFields fields;
    if (textureSet.texture) {
        BSCRC32::GenerateCRC(fields.subsurfacePathCRC, textureSet.texture->GetTexturePath(kSubsurfaceTint), BSCRC32::kForceCase_None);
        BSCRC32::GenerateCRC(fields.tintPathCRC, textureSet.texture->GetTexturePath(kMultilayer), BSCRC32::kForceCase_None);
        BSCRC32::GenerateCRC(fields.detailPathCRC, textureSet.texture->GetTexturePath(kDetailMap), BSCRC32::kForceCase_None);
    } else {
        fields.subsurfacePathCRC = 0;
    }
    fields.baseCRC = BSLightingShaderMaterialBase::ComputeCRC32(seed);
    std::uint32_t result;
    CRC32Calculator::SizeOfSize(result, &fields, sizeof(fields));
    return result;
}
