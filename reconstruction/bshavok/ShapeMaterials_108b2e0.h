// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ShapeMaterials_108b2e0, MaterialNode_108b2e0, MaterialEntry_108b2e0, MaterialTable_108b2e0, g_noEntry_108b2e0, unk00, unk08, unk18, material, node, table, entries, defaultMaterial, GetMaterial, a_key, entry: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MaterialNode_108b2e0
{
    std::uint8_t  unk00[0x50];  // 00
    std::uint32_t material;     // 50
};

struct MaterialEntry_108b2e0
{
    MaterialNode_108b2e0* node;   // 00
    std::uint64_t         unk08;  // 08
};

struct MaterialTable_108b2e0
{
    std::uint8_t           unk00[0xB0];  // 00
    MaterialEntry_108b2e0* entries;      // B0
};

// Stands for every entry when there is no table.
extern MaterialEntry_108b2e0 g_noEntry_108b2e0;

class ShapeMaterials_108b2e0
{
public:
    std::uint32_t GetMaterial(std::uint32_t a_key) const;

    std::uint8_t           unk00[0x10];      // 00
    MaterialTable_108b2e0* table;            // 10
    std::uint64_t          unk18;            // 18
    std::uint32_t          defaultMaterial;  // 20
};
static_assert(offsetof(ShapeMaterials_108b2e0, defaultMaterial) == 0x20, "ShapeMaterials_108b2e0::defaultMaterial offset");
