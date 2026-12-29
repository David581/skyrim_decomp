// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction using the pinned image listing and this project's merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1540ae0 Function1540ae0
// Adapted bodies: none
#include "FreeFunction_1540ae0.h"

// Composite the active lighting and flare effects into the destination target.
std::int32_t Function1540ae0(CompositePass1540ae0* a_pass, std::int32_t, std::int32_t a_target)
{
    if (g_enabled3435f44 && ImageSpace::singleton->applyVolumetricLightingPass->enabled) {
        // Select the other render target using the low byte of the frame count.
        const auto index = 43 + (static_cast<std::uint8_t>(~GetLightingConfig()->frameLow) & 1);
        SetPixelShaderView(0, BSGraphics::g_renderer.data.renderTargets[index].SRV);
    }
    BSGraphics::g_shadowState.SetAlphaBlendMode(5);
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, a_target, 3, true);
    SetPixelShaderView(1, BSGraphics::g_renderer.data.renderTargets[22].SRV);
    BSGraphics::g_shadowState.SetTextureFilterMode(1, 1);
    BSGraphics::g_shadowState.SetTextureFilterMode(0, 1);

    CompositeColor1540ae0 color{1.0f, 1.0f, 1.0f, 1.0f};
    BlendTowardTarget(GetLightingConfig()->blend, color.red, color.green, color.blue);
    CompositeShader1540ae0* shader = nullptr;
    if (g_enabled3435f44 && ImageSpace::singleton->applyVolumetricLightingPass->enabled &&
        ImageSpace::singleton->imageBasedLensFlarePass->enabled) {
        const CombinedConstants1540ae0 constants{color};
        a_pass->combined->SetCombined(&constants);
        shader = a_pass->combined;
    } else if (g_enabled3435f44 && ImageSpace::singleton->applyVolumetricLightingPass->enabled) {
        const LightingConstants1540ae0 constants{color};
        a_pass->lighting->SetLighting(&constants);
        shader = a_pass->lighting;
    } else if (ImageSpace::singleton->imageBasedLensFlarePass->enabled) {
        const FlareConstants1540ae0 constants{color};
        a_pass->flare->SetFlare(&constants);
        shader = a_pass->flare;
    }
    if (shader) {
        shader->Render(nullptr);
    }
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, -1, 3, true);
    SetPixelShaderView(0, nullptr);
    SetPixelShaderView(1, nullptr);
    BSGraphics::g_shadowState.SetAlphaBlendMode(0);
    return a_target;
}
