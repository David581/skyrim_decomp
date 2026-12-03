// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community-headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14edbf0 TESImagespaceManager::PostProcessing
#include "TESImagespaceManager_14edbf0.h"

// Runs the active post-processing effects and dynamic resolution copy/upsample passes.
void TESImagespaceManager::PostProcessing(std::int32_t a_sourceTarget, std::int32_t a_destTarget)
{
    unk40 = -1;
    unk3C = 0;

    if (g_postEnabled)
    {
        for (std::int32_t i = 0; i < 8; ++i)
        {
            ImageSpaceEffect* effect = effects[i];
            if (effect && effect->IsActive())
            {
                ++unk3C;
                unk40 = i;
            }
        }
    }

    std::int32_t curSrc = unk60;
    std::int32_t lastEffect = -1;

    for (std::int32_t i = 0; i <= unk40; ++i)
    {
        bool skip = usesLDR && i >= 3 && i <= 7;
        ImageSpaceEffect* effect = effects[i];
        if (effect && effect->IsActive())
        {
            if (!skip)
            {
                RenderEffect(i, a_sourceTarget, curSrc, nullptr);
                std::int32_t next = a_sourceTarget;
                a_sourceTarget = curSrc;
                curSrc = next;
            }
            else
            {
                lastEffect = i;
            }
        }
    }

    bool dynamicScaled = (g_upsampleFlag == 0 && (g_dynamicResScaleX != 1.0f || g_dynamicResScaleY != 1.0f));

    bool directOutput = (!unk1F0->unk18 && lastEffect == -1 && !dynamicScaled);
    std::int32_t copyDst = directOutput ? a_destTarget : 0x29;
    if (g_copyFlag)
    {
        g_imageSpaceManager->RenderEffect(0x1E, a_sourceTarget, copyDst, nullptr);
    }
    else
    {
        RenderEffect(0x22, a_sourceTarget, copyDst, nullptr);
    }

    if (!directOutput)
    {
        std::int32_t refrDst = 0x2A;
        if (unk1F0->unk18)
        {
            bool singlePass = (lastEffect == -1 && !dynamicScaled);
            if (singlePass)
            {
                refrDst = a_destTarget;
            }
            if (a_destTarget == 0xE)
            {
                unk1F0->unk30 = 1;
            }
            unk1F0->Function1544da0(copyDst, refrDst);
            if (!singlePass)
            {
                std::int32_t next = copyDst;
                copyDst = refrDst;
                refrDst = next;
            }
        }
        if (unk211)
        {
            unk211 = false;
            std::int32_t prevState = g_clearState;
            g_clearState = 1;
            g_renderTargetManager.SetRenderTarget(0x4B, 0, 0);
            if (g_shadowState.blendModeExtra != 8)
            {
                g_shadowState.updateFlags |= 0x80u;
                g_shadowState.blendModeExtra = 8;
            }
            g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 1.0f);
            g_renderer.Clear(0);

            ImageSpaceEffect* copyEffect = effects[0x22];
            if (g_upsampleFlag == 0 && copyEffect)
            {
                copyEffect->unk88 = false;
            }
            RenderEffect(0x22, refrDst, 0x4B, nullptr);
            if (g_upsampleFlag == 0 && copyEffect)
            {
                copyEffect->unk88 = true;
            }
            g_clearState = prevState;
            if (g_shadowState.unk18 != static_cast<std::uint32_t>(refrDst) || g_shadowState.unk48 != 3)
            {
                g_shadowState.updateFlags |= 1u;
                g_shadowState.unk18 = static_cast<std::uint32_t>(refrDst);
                g_shadowState.unk40 = -1;
                g_shadowState.unk48 = 3;
            }
            g_renderer.UpdateViewPort(0, 0, false);
            unk218 = static_cast<std::uint64_t>(g_defaultTarget);
        }
        if (lastEffect != -1)
        {
            for (std::uint32_t idx = 3; idx <= 7; ++idx)
            {
                ImageSpaceEffect* effect = effects[idx];
                if (effect && effect->IsActive())
                {
                    bool isLast = (idx == static_cast<std::uint32_t>(lastEffect) && !dynamicScaled);
                    if (isLast)
                    {
                        refrDst = a_destTarget;
                    }
                    RenderEffect(idx, copyDst, refrDst, nullptr);
                    if (!isLast)
                    {
                        std::int32_t next = copyDst;
                        copyDst = refrDst;
                        refrDst = next;
                    }
                }
            }
        }
        if (unk1F8->unk08 && dynamicScaled)
        {
            g_imageSpaceManager->unk1F8->UpsampleDynamicResolution(copyDst, a_destTarget, true);
        }
    }
}
