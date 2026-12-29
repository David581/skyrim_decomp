// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// RendererShadowState, stateUpdateFlags, PSResourceModifiedBits, PSSamplerModifiedBits, alphaBlendMode, PSTextureFilterMode, PSTexture: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN
// RendererData, RenderTarget, texture, textureCopy, RTV, SRV, SRVCopy, UAV, renderTargets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function153dd50, SetPSTexture, SetPSTextureFilterMode, SetAlphaBlendMode, RenderTargetManager, SetRenderTarget, BSImagespaceShader, Render, Function158abb0, Effect, shader, enabled, unk00C, unk0AC, unk13C, unk000, kAlphaBlendDirtyBit, g_renderTargetManager, g_shadowState, g_renderer, g_useSecondTarget, g_scale, g_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_153c900.h"

class BSGeometry;

struct RendererShadowState_153dd50
{
    static constexpr std::uint32_t kAlphaBlendDirtyBit = 0x80;

    void SetPSTexture(std::uint32_t a_slot, void* a_texture)
    {
        if (PSTexture[a_slot] != a_texture) {
            PSResourceModifiedBits |= 1u << a_slot;
            PSTexture[a_slot] = a_texture;
        }
    }

    void SetPSTextureFilterMode(std::uint32_t a_slot, std::uint32_t a_mode)
    {
        if (PSTextureFilterMode[a_slot] != a_mode) {
            PSSamplerModifiedBits |= 1u << a_slot;
            PSTextureFilterMode[a_slot] = a_mode;
        }
    }

    void SetAlphaBlendMode(std::uint32_t a_mode)
    {
        if (alphaBlendMode != a_mode) {
            stateUpdateFlags |= kAlphaBlendDirtyBit;
            alphaBlendMode = a_mode;
        }
    }

    std::uint32_t stateUpdateFlags;         // 000
    std::uint32_t PSResourceModifiedBits;   // 004
    std::uint32_t PSSamplerModifiedBits;    // 008
    std::uint32_t unk00C[39];               // 00C
    std::uint32_t alphaBlendMode;           // 0A8
    std::uint32_t unk0AC[20];               // 0AC
    std::uint32_t PSTextureFilterMode[16];  // 0FC
    std::uint32_t unk13C;                   // 13C
    void*         PSTexture[16];            // 140
};
static_assert(offsetof(RendererShadowState_153dd50, PSTexture) == 0x140, "PSTexture offset");

struct RenderTarget_153dd50
{
    void* texture;      // 00
    void* textureCopy;  // 08
    void* RTV;          // 10
    void* SRV;          // 18
    void* SRVCopy;      // 20
    void* UAV;          // 28
};

struct RendererData_153dd50
{
    std::uint8_t         unk000[0xA58];       // 000
    RenderTarget_153dd50 renderTargets[114];  // A58
};

struct RenderTargetManager_153dd50
{
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);  // callee at 0x10155b0
};

struct BSImagespaceShader_153dd50
{
    void Function158abb0(const void* a_data);  // callee at 0x158abb0
    void Render(BSGeometry* a_geometry);       // callee at 0x1565090
};

struct Effect_153dd50
{
    BSImagespaceShader_153dd50* shader;   // 00
    bool                        enabled;  // 08
};

extern RenderTargetManager_153dd50 g_renderTargetManager_153dd50;  // 0x3335600
extern RendererShadowState_153dd50 g_shadowState_153dd50;          // 0x20cfc00
extern RendererData_153dd50        g_renderer_153dd50;             // 0x3331f40
extern bool                        g_useSecondTarget_153dd50;      // 0x3436378
extern float                       g_scale_153dd50;                // 0x20d86c8
extern float                       g_value_153dd50;                // 0x20d8770

std::int32_t Function153dd50(Effect_153dd50* a_effect, std::int32_t a_source, std::int32_t a_target);  // compared: 0x153dd50
