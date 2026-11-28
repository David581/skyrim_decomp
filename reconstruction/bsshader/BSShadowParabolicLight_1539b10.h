// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shadow classes come from ShadowSceneNode_1539b10.h
// SPDX-License-Identifier: CC0-1.0
// BSShadowParabolicLight_RenderImpl, IsFocusShadowsEnabled, GetThreadRenderContextLock, ClearBSShaders, SetupAndDrawPass, ClearRenderPass, MakeRenderPass, SetDepthStencilRenderTarget, SetRenderTarget, BSRenderPass, passEnum, accumulationHint, extraParam, LODMode_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderContextGuard, RenderTargetManager, RenderSingleton, g_*, g_shadowTargetTable, unk48: GUESS(low); shapes measured from the listing
// BSShadowParabolicLight_1539b10: GUESS(low); the unit name only, the function is a free function
#pragma once

class BSShadowParabolicLight_1539b10
{
};

#include "ShadowSceneNode_1539b10.h"

struct BSGeometry;
struct BSShader;
struct BSShaderProperty;

struct BSRenderPass
{
    static void ClearRenderPass(BSRenderPass* a_pass);

    BSShader* shader;  // 00
    BSShaderProperty* shaderProperty;  // 08
    BSGeometry* geometry;  // 10
    std::uint32_t passEnum;  // 18
    std::uint8_t accumulationHint;  // 1C
    std::uint8_t extraParam;  // 1D
    std::uint8_t LODMode_raw;  // 1E
};

struct BSShader
{
    BSRenderPass* MakeRenderPass(BSGeometry* a_geometry, BSShaderProperty* a_property, std::uint32_t a_passEnum, bool a_flag, BSShadowLight** a_lights);
};

class BSBatchRenderer
{
public:
    static void SetupAndDrawPass(BSRenderPass* a_pass, std::uint32_t a_technique, bool a_alpha, std::uint32_t a_flags);
};

class RenderTargetManager
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::int32_t a_slice, bool a_flag);
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::int32_t a_mode, bool a_flag);
};

struct RenderSingleton
{
    std::uint8_t unknown00[0x48];
    BSShaderProperty* unk48;  // 48
};

// The render thread lock is taken inline around each pass, with the owner and recursion count on the lock itself.
class RenderContextGuard
{
public:
    explicit RenderContextGuard(BSSpinLock* a_lock);
    ~RenderContextGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

BSSpinLock* GetThreadRenderContextLock();
void ClearBSShaders(std::uint32_t a_arg);

extern ShadowSceneNode* g_shadowMapSceneNode;
extern RenderTargetManager g_renderTargetManager;
extern RenderSingleton* g_renderSingleton;
extern BSShader* g_passShader;
extern BSGraphics::Renderer g_renderer;
extern float g_shadowmapSize;
extern const std::uint32_t g_passTargetTable[];
extern const std::uint32_t g_shadowTargetTable[];
extern std::uint32_t g_renderStateValue;
extern std::uint32_t g_renderDirtyFlags;

bool IsFocusShadowsEnabled();

void BSShadowParabolicLight_RenderImpl();
