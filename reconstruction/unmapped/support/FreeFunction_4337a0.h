// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through NiPointer_194880.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The function has the shape of Function4339b0 (reconstruction/unmapped/support/FreeFunction_4339b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the texture of the merged BGSTextureSet_32d630.h has no name member
// GetTESTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTexture, NiSourceTexture, TES, BSShaderProperty, BSLightingShaderMaterialBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with only the members used here
// textureName, normalTexture, flags, material, EShaderPropertyFlag8, kSpecular, kModelSpaceNormals, SetFlags, a_flag, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNormal, kBacklightMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSTextureSet has them there
// CreateTextureImage: CRASHLOGGER_PDB(59818@2026.10.24)
// a_path, a_outTexture, a_arg3, a_noCache: GUESS(low); the names of the merged skyrim_shared/refs/TESObjectREFR_2f60c0.h
// Function4337a0, HasFlag, SetNormalTexture, a_normalMap, g_tes32303b8, g_defaultTexture3336448, unk00, unk40, a_slot, a_textures, a_property: GUESS(low)
// BSFixedString, NiPointer, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

// A texture that comes from a file; only its base.
class NiSourceTexture : public NiRefObject
{
};

// The path of a texture.
class TESTexture
{
public:
    virtual ~TESTexture();  // 00

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// The textures of a surface.
class BGSTextureSet
{
public:
    enum Texture
    {
        kNormal = 1,
        kBacklightMask = 7
    };

    TESTexture* GetTESTexture(int a_slot);  // callee at 0x32d630
};

// What a lit surface is made of, up to its normal map.
class BSLightingShaderMaterialBase
{
public:
    std::uint64_t              unk00[11];      // 00
    NiPointer<NiSourceTexture> normalTexture;  // 58
};
static_assert(offsetof(BSLightingShaderMaterialBase, normalTexture) == 0x58, "normalTexture offset");

// Shader flags, as bit positions in the flag word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kSpecular = 0,
    kModelSpaceNormals = 12
};

// How a shape is shaded.
class BSShaderProperty
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    // Tells whether the flag is set.
    bool HasFlag(EShaderPropertyFlag8 a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    // Gives the material another normal map.
    void SetNormalTexture(NiSourceTexture* a_normalMap) { material->normalTexture = a_normalMap; }

    std::uint64_t                 unk00[7];   // 00
    std::uint64_t                 flags;      // 38
    std::uint64_t                 unk40[7];   // 40
    BSLightingShaderMaterialBase* material;   // 78
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

// The game world; only its texture loader.
class TES
{
public:
    void CreateTextureImage(const char* a_path, NiPointer<NiSourceTexture>& a_outTexture, bool a_arg3, bool a_noCache);  // callee at 0x1a44d0
};

// The one game world, and the texture that stands in for a missing normal map.
extern TES* g_tes32303b8;
extern NiSourceTexture* g_defaultTexture3336448;

// The first argument is not read.
void Function4337a0(void*, BGSTextureSet* a_textures, BSShaderProperty* a_property);  // compared: 0x4337a0
