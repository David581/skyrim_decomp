// Source exposure: mixed (the pinned image listing and constants; the included merged headers, labelled there: community declarations, CrashLogger PDB names, run-time type information, sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kHighestQuality, kGroupSize, kGroupArg4, kGroupArg5, kDigit, quality: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1530f10 VolumetricLightingDescriptor_1530f10::LoadShaders
// CI hash: 0x1530f10 ?LoadShaders@VolumetricLightingDescriptor_1530f10@@QEAAXPEAVBSIStream@@@Z
#include "VolumetricLightingDescriptor_1530f10.h"

namespace
{
constexpr std::uint32_t kHighestQuality = 3;
constexpr std::uint32_t kGroupSize = 0x1000;
constexpr std::uint32_t kGroupArg4 = 2;
constexpr std::uint32_t kGroupArg5 = 0x29;
constexpr std::int32_t  kDigit = 3;
}

// Takes over the settings of the volumetric light, picks the grid for the chosen quality, makes the buffers and loads the two compute shaders.
void VolumetricLightingDescriptor_1530f10::LoadShaders(BSIStream* a_stream)
{
    g_defaults20d6ef8[0] = Defaults_1530f10{ 0.0f, 0.0f, 0.0f, 0.0f };
    g_defaults20d6ef8[1] = Defaults_1530f10{ 0.0f, 0.0f, 0.1f, 0.0f };
    g_defaults20d6ef8[2] = Defaults_1530f10{ 0.0f, 0.0f, -1.0f, 1.0f };
    g_defaults20d6ef8[3] = Defaults_1530f10{ 30.0f, 1.0f, 1.0f, 1.0f };
    g_defaults20d6ef8[4] = Defaults_1530f10{ 1.0f, 1.0f, 10000.0f, 100.0f };
    g_defaults20d6ef8[5] = Defaults_1530f10{ 100.0f, 1.0f, 1.0f, 80.0f };

    g_table1530d90[0] = Vec1530d90{ g_setting20d6f58.data.u, g_setting20d6f70.data.u, g_setting20d6f88.data.u };
    g_table1530d90[1] = Vec1530d90{ g_setting20d6fb8.data.u, g_setting20d6fd0.data.u, g_setting20d6fe8.data.u };
    g_table1530d90[2] = Vec1530d90{ g_setting20d7018.data.u, g_setting20d7030.data.u, g_setting20d7048.data.u };

    g_enabled3435f44 = g_enable20d70f0.data.b;
    g_settingsOverridden_3435f45 = g_setting20d7108.data.b;
    g_imageSpaceManager33d40a0->applyVolumetricLightingPass->unk08 = g_enable20d70f0.data.b;
    g_imageSpaceManager33d40a0->lightEffectCompositePass->unk18 = g_enable20d70f0.data.b;

    const std::uint32_t quality = g_quality20d70c0.data.u < kHighestQuality ? g_quality20d70c0.data.u : kHighestQuality;
    gridSize = g_table1530d90[quality];
    Function1532330();

    unk78 = Function100db20(&g_renderer3331f40, kGroupSize, kText_1b42aa0, kGroupArg4, kGroupArg5);
    unk80 = Function100db20(&g_renderer3331f40, kGroupSize, kText_1b42ac0, kGroupArg4, kGroupArg5);
    unk50 = new BSComputeShader(kText_1b429f0);
    unk58 = new BSComputeShader(kText_1b42a10);
    BSsprintf(g_text3435f48, sizeof(g_text3435f48), kText_1b58584, kDigit);
    if (a_stream && a_stream->bValid) {
        unk50->Function1589d80(a_stream);
        unk58->Function1589d80(a_stream);
    }
    Function1532730(unk40, unk78);
    Function1532730(unk48, unk80);
}
