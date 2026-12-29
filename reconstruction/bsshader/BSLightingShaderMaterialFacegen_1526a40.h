// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names; sibling and 2013 map names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class and the checksum functions now come from the shared headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialFacegen::ComputeCRC32, tintTexture, detailTexture, subsurfaceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTextureSet::kSubsurfaceTint, BSTextureSet::kDetailMap, BSTextureSet::kMultilayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of BSTextureSet::Texture the shared enumeration leaves out
// FacegenChecksumFields, subsurfacePathCRC, baseCRC, tintPathCRC, detailPathCRC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSLightingShaderMaterialBase_1528000.h"
#include "bscore/BSTScatterTable.h"

// The values the material's checksum is taken over.
struct FacegenChecksumFields
{
    std::uint32_t subsurfacePathCRC;  // 00
    std::uint32_t baseCRC;            // 04
    std::uint32_t tintPathCRC;        // 08
    std::uint32_t detailPathCRC;      // 0C
};
static_assert(sizeof(FacegenChecksumFields) == 0x10, "FacegenChecksumFields size");

// The material of a face.
class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    // Places of the face textures in the texture set.
    static constexpr BSTextureSet::Texture kSubsurfaceTint = static_cast<BSTextureSet::Texture>(2);
    static constexpr BSTextureSet::Texture kDetailMap = static_cast<BSTextureSet::Texture>(3);
    static constexpr BSTextureSet::Texture kMultilayer = static_cast<BSTextureSet::Texture>(6);

    unsigned int ComputeCRC32(unsigned int seed) override;  // 04, compared: 0x1526a40

    NiPointer<NiSourceTexture> tintTexture;        // A0
    NiPointer<NiSourceTexture> detailTexture;      // A8
    NiPointer<NiSourceTexture> subsurfaceTexture;  // B0
};
static_assert(offsetof(BSLightingShaderMaterialFacegen, tintTexture) == 0xA0, "tint texture offset");
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");
