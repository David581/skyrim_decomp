// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, PassGroup, BSRenderPass, BSShader, BSShaderMaterial, SetupAndDrawPass, GetVertexShaderForTechnique, passes, validPassBits, renderPass, passGroupNext, autoClearPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyPassAlphaCullState, PassIndexNode, Entry, ShaderMethods, preceding, RestoreTechnique, RendererShadowState, entries, sentinel, capacity, key, index, dirtyFlags, rasterCullMode, blendMode, alphaTest, g_shadowState, g_alphaBlendEnabled, g_currentShader, g_currentTechnique, g_currentMaterial, unrecovered000, unrecovered004, unrecovered010, unrecovered030, unrecovered040, unrecovered050, unrecovered0A0, unrecovered0B0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BSShaderMaterial;
struct BSShader;

struct ShaderMethods {
    void* preceding[3];
    void (*RestoreTechnique)(BSShader*, std::uint32_t);
};
static_assert(offsetof(ShaderMethods, RestoreTechnique) == 0x18, "RestoreTechnique offset");

struct BSShader {
    ShaderMethods* methods;
};

struct BSRenderPass {
    std::uint8_t unrecovered000[0x30];
    BSRenderPass* passGroupNext;
};
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass::passGroupNext offset");

struct PassIndexNode {
    std::uint32_t pass;
    PassIndexNode* next;
};

class BSBatchRenderer {
public:
    struct PassGroup {
        BSRenderPass* passes[5];
        std::uint32_t validPassBits;
    };

    struct Entry {
        std::uint32_t key;
        std::uint32_t index;
        Entry* next;
    };

    static void SetupAndDrawPass(BSRenderPass* pass, std::uint32_t technique, bool alpha, std::uint32_t flags);
    bool GetVertexShaderForTechnique(std::uint32_t& key, int& slot, PassIndexNode*& position);
    bool ApplyPassAlphaCullState(
        std::uint32_t& key,
        int& slot,
        PassIndexNode*& position,
        std::uint32_t renderFlags);

    std::uint8_t unrecovered000[0x8];
    PassGroup* renderPass;
    std::uint8_t unrecovered010[0x1C];
    std::uint32_t capacity;
    std::uint8_t unrecovered030[0x8];
    Entry* sentinel;
    std::uint8_t unrecovered040[0x8];
    Entry* entries;
    std::uint8_t unrecovered050[0x1C];
    bool autoClearPasses;
};
static_assert(sizeof(BSBatchRenderer::PassGroup) == 0x30, "PassGroup size");
static_assert(offsetof(BSBatchRenderer::PassGroup, validPassBits) == 0x28, "validPassBits offset");
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "renderPass offset");
static_assert(offsetof(BSBatchRenderer, capacity) == 0x2C, "capacity offset");
static_assert(offsetof(BSBatchRenderer, sentinel) == 0x38, "sentinel offset");
static_assert(offsetof(BSBatchRenderer, entries) == 0x48, "entries offset");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses offset");

struct RendererShadowState {
    std::uint32_t dirtyFlags;
    std::uint8_t unrecovered004[0x98];
    std::uint32_t rasterCullMode;
    std::uint8_t unrecovered0A0[0xC];
    std::uint32_t blendMode;
    std::uint8_t unrecovered0B0[0x4];
    bool alphaTest;
};
static_assert(offsetof(RendererShadowState, dirtyFlags) == 0x00, "dirtyFlags offset");
static_assert(offsetof(RendererShadowState, rasterCullMode) == 0x9C, "rasterCullMode offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xAC, "blendMode offset");
static_assert(offsetof(RendererShadowState, alphaTest) == 0xB4, "alphaTest offset");

extern RendererShadowState g_shadowState;
extern bool g_alphaBlendEnabled;
extern BSShader* g_currentShader;
extern std::uint32_t g_currentTechnique;
extern BSShaderMaterial* g_currentMaterial;
