// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// 0x153dd50 Function153dd50
// Adapted bodies: none
#include "FreeFunction_153dd50.h"

// Draws one image space pass from the source target into the other one, and hands the source back.
std::int32_t Function153dd50(Effect_153dd50* a_effect, std::int32_t a_source, std::int32_t a_target)
{
    if (a_effect->enabled) {
        g_renderTargetManager_153dd50.SetRenderTarget(0, a_target, 3, true);

        const float scale = g_scale_153dd50 * 0.8f;

        g_shadowState_153dd50.SetPSTexture(0, g_renderer_153dd50.renderTargets[g_useSecondTarget_153dd50 ? 109 : 110].SRV);
        g_shadowState_153dd50.SetPSTextureFilterMode(0, 1);
        const std::int32_t mask = GetImageSpaceRenderTarget_TAAMASK_SSRMASK_SWAP();
        g_shadowState_153dd50.SetPSTexture(1, g_renderer_153dd50.renderTargets[mask].SRV);
        g_shadowState_153dd50.SetPSTextureFilterMode(1, 0);
        g_shadowState_153dd50.SetPSTexture(2, g_renderer_153dd50.renderTargets[a_source].SRV);
        g_shadowState_153dd50.SetPSTextureFilterMode(2, 0);

        // Four floats are copied from here; the last two are left unset.
        float params[4];
        params[0] = scale;
        params[1] = g_value_153dd50;
        if (a_effect->shader) {
            a_effect->shader->Function158abb0(params);
            a_effect->shader->Render(nullptr);
        }
        g_shadowState_153dd50.SetAlphaBlendMode(0);
    }
    return a_source;
}
