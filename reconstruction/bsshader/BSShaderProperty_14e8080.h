// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, BSShaderProperty::SetPreRegisteredMaterial, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::SetPreRegisteredMaterial, BSShaderProperty::material: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterialDB, g_materialDB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSShaderMaterial
{
public:
    std::uint8_t pad00[0x08];  // 00
    std::uint32_t refCount;    // 08
};
static_assert(offsetof(BSShaderMaterial, refCount) == 0x08, "BSShaderMaterial::refCount offset");

class BSShaderMaterialDB
{
public:
    void ReleaseMaterial(BSShaderMaterial* a_material);  // external
};

extern BSShaderMaterialDB* g_materialDB;

class BSShaderProperty
{
public:
    void SetPreRegisteredMaterial(BSShaderMaterial* a_material);  // compared: 0x14e8080

    std::uint8_t pad00[0x78];    // 00
    BSShaderMaterial* material;  // 78
    std::uint8_t pad80[0x08];    // 80
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
