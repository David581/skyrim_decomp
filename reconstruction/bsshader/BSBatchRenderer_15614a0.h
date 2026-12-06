// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units).
// Code origin: original reconstruction from the pinned image listing; the shadow state and shader release follow the merged units BSBatchRenderer_155ff40 and BSBatchRenderer_1560340.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSShader, BSShaderProperty, NiAlphaProperty, BSGeometry: EXE_RTTI
// BSShaderProperty::flags, kTwoSided, NiAlphaProperty::alphaFlags, BSShader::RestoreTechnique: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRenderPass, shaderProperty, geometry, passEnum, PersistentPassList, head, tail, BSBatchRenderer::SetupAndDrawPass, BSGeometry::alphaProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer::Function15614a0, RendererShadowState, dirtyFlags, rasterCullMode, SetCullMode, ReleaseActiveShader, AlphaTestEnabled: GUESS(low)
// g_shadowState20cfc00, g_currentShader36939d8, g_currentTechnique36939d4, g_currentMaterial36939e0, kPreserveCullModeMask, kCullModeDirtyBit, kAlphaTestBit: GUESS(low)
// list, drawFlags, pass, technique, preserveCullMode, alphaTest, alpha, mode, technique, Slot00, Slot01, Slot02, unk00, unk08, unk20, unk28, unk40, unk04, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSShaderMaterial;

class BSShader
{
public:
    virtual ~BSShader();
    virtual void Slot01();
    virtual void Slot02();
    virtual void RestoreTechnique(std::uint32_t technique);
};

class NiAlphaProperty
{
public:
    // bit nine of the flags turns the alpha test on
    bool AlphaTestEnabled() const { return ((alphaFlags >> 9) & 1) != 0; }

    std::uint8_t unk00[0x30];
    // 30
    std::uint16_t alphaFlags;
};

class BSGeometry
{
public:
    std::uint8_t unk00[0x120];
    // 120
    NiAlphaProperty* alphaProperty;
};

struct BSShaderProperty
{
    enum : std::uint64_t
    {
        kTwoSided = 1ull << 36
    };

    std::uint8_t unk00[0x38];
    // 38
    std::uint64_t flags;
};

struct BSRenderPass
{
    BSShader* unk00;
    BSShaderProperty* shaderProperty;
    BSGeometry* geometry;
    std::uint32_t passEnum;
    std::uint8_t unk1C[0x14];
    // 30
    BSRenderPass* next;
};
static_assert(offsetof(BSRenderPass, next) == 0x30, "the pass link sits at 0x30");

struct PersistentPassList
{
    BSRenderPass* head;
    BSRenderPass* tail;
};

struct RendererShadowState
{
    std::uint32_t dirtyFlags;
    std::uint8_t unk04[0x98];
    // 9C
    std::uint32_t rasterCullMode;
};
static_assert(offsetof(RendererShadowState, rasterCullMode) == 0x9C, "cull mode at 0x9C");

extern RendererShadowState g_shadowState20cfc00;
extern BSShader* g_currentShader36939d8;
extern std::uint32_t g_currentTechnique36939d4;
extern BSShaderMaterial* g_currentMaterial36939e0;

class BSBatchRenderer
{
public:
    static void SetupAndDrawPass(BSRenderPass* pass, std::uint32_t technique, bool alpha, std::uint32_t flags);
    static void Function15614a0(PersistentPassList* list, std::uint32_t drawFlags);
};
