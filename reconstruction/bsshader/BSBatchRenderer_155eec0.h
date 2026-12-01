// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPassSorted, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, renderPass, shaderProperty, passGroupNext, material, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMaterial, g_memoryContext, renderMemoryContext: GUESS(low)
#pragma once

#include <cstddef>

class BSShaderMaterial;

class BSShaderProperty
{
public:
    BSShaderMaterial* GetMaterial() const { return material; }

    unsigned char unrecovered000[0x78];
    BSShaderMaterial* material;
};

static_assert(offsetof(BSShaderProperty, material) == 0x78, "BSShaderProperty::material offset");

struct BSRenderPass
{
    unsigned char unrecovered000[8];
    BSShaderProperty* shaderProperty;
    unsigned char unrecovered010[0x20];
    BSRenderPass* passGroupNext;
};

static_assert(offsetof(BSRenderPass, shaderProperty) == 0x08, "BSRenderPass::shaderProperty offset");
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass::passGroupNext offset");

class BSBatchRenderer
{
public:
    struct PassGroup
    {
        BSRenderPass* passes[5];
        unsigned int validPassBits;
    };

    void GetOrCreateRenderPassIndex(int* slot, unsigned int* groupIndex, BSRenderPass* pass, unsigned int technique);
    void RegisterPassSorted(BSRenderPass* pass, unsigned int technique);

    unsigned char unrecovered000[8];
    PassGroup* renderPass;
};

static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "BSBatchRenderer::PassGroup size");
static_assert(offsetof(BSBatchRenderer::PassGroup, validPassBits) == 0x28, "PassGroup::validPassBits offset");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "BSBatchRenderer::renderPass offset");

extern __declspec(thread) unsigned int g_memoryContext;
