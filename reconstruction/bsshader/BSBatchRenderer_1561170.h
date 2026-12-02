// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, shaderProperty, passGroupNext, material: CRASHLOGGER_PDB(59818@2026.10.24)
// InsertPassSorted, GetMaterial, unrecovered000, unrecovered010: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSShaderMaterial;

class BSShaderProperty
{
public:
    // Return the shader material bound to this property.
    BSShaderMaterial* GetMaterial() const { return material; }

    std::uint8_t unrecovered000[0x78];
    BSShaderMaterial* material;
};

static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

struct BSRenderPass
{
    std::uint8_t unrecovered000[0x8];
    BSShaderProperty* shaderProperty;
    std::uint8_t unrecovered010[0x20];
    BSRenderPass* passGroupNext;
};

static_assert(offsetof(BSRenderPass, shaderProperty) == 0x08, "BSRenderPass::shaderProperty offset");
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass::passGroupNext offset");

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        void InsertPassSorted(int slot, BSRenderPass* pass);

        BSRenderPass* passes[5];
        std::uint32_t validPassBits;
    };
};

static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "PassGroup size");
static_assert(offsetof(BSBatchRenderer::PassGroup, validPassBits) == 0x28, "PassGroup::validPassBits offset");
