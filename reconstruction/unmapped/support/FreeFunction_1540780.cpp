// Source exposure: mixed (the pinned image listing; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kMacroCount, kNoTarget, Ceil, macros, threads, widthRatio, heightRatio, target, width, height: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: Ceil is the helper of bsshader/Owner_15401b0_153e620.cpp in this project
// 0x1540780 Function1540780
// CI hash: 0x1540780 ?Function1540780@@YA_NPEAVHelper1540780@@HHPEAVComputeShader1540780@@_N2@Z
#include "FreeFunction_1540780.h"

#include <cstdlib>

namespace
{
constexpr std::uint32_t kMacroCount = 20;
constexpr std::int32_t  kNoTarget = -1;

// Rounds up to a whole number.
inline float Ceil(float a_value)
{
    const std::int32_t whole = static_cast<std::int32_t>(a_value);
    float              result = static_cast<float>(whole);
    if (result - a_value < 0.0f) {
        result += 1.0f;
    }
    return result;
}
}

// Runs a compute shader over the used part of the source target; false when its first macro does not give the thread count.
bool Function1540780(Helper1540780* a_helper, std::int32_t a_source, std::int32_t a_target, ComputeShader1540780* a_shader, bool, bool a_dynamicResolution)
{
    ShaderMacro1540780 macros[kMacroCount];
    a_shader->GetShaderMacros(macros);
    if (StrCompare15a990c(macros[0].name, kMacroName1b38e98) == 0) {
        const std::uint32_t threads = std::atoi(macros[0].definition);
        Function15409a0(a_helper, a_source, a_target, a_dynamicResolution);
        BSGraphics::g_renderer.UpdateOrAssignShadowCSTexture(0, a_source);
        Function100f8b0(&BSGraphics::g_renderer, 1, Function1015790(&g_renderTargetManager));
        BSGraphics::g_renderer.SetComputeSamplerMode(0, 0, 0);
        BSGraphics::g_renderer.SetComputeSamplerMode(1, 0, 0);
        BSGraphics::g_renderer.UpdateOrAssignCSUnorderedAccessView(0, a_target);

        const float                   widthRatio = a_dynamicResolution && !g_graphicsState.dynamicResolutionLock ? g_graphicsState.dynamicResolutionWidthRatio : 1.0f;
        const float                   heightRatio = a_dynamicResolution && !g_graphicsState.dynamicResolutionLock ? g_graphicsState.dynamicResolutionHeightRatio : 1.0f;
        const RenderTargetProperties& source = g_renderTargetManager.renderTargetData[a_source];
        const std::uint32_t           width = static_cast<std::uint32_t>(Ceil(source.width * widthRatio));
        const std::uint32_t           height = static_cast<std::uint32_t>(Ceil(source.height * heightRatio));
        a_shader->DispatchComputeShader(width, (height - 1 + threads) / threads, 1);

        Function100f720(&BSGraphics::g_renderer, 0, nullptr);
        Function100f720(&BSGraphics::g_renderer, 1, nullptr);
        BSGraphics::g_renderer.UpdateOrAssignCSUnorderedAccessView(0, kNoTarget);
        return true;
    }
    return false;
}
