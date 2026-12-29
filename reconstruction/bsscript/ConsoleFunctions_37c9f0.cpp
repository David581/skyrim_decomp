// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37c9f0 ConsoleFunctions::PrintVolumetricLightingParameters
// CI hash: 0x37c9f0 ?PrintVolumetricLightingParameters@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleFunctions_37c9f0.h"

// Copies the volumetric lighting parameters in use, then prints them to the console, one group on each line, with the
// states of the weather update and of the temporal accumulation. Always returns true.
bool ConsoleFunctions::PrintVolumetricLightingParameters(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*,
                                                         TESObjectREFR*, Script*, ScriptLocals*, double&, std::uint32_t&)
{
    const float         intensity = Function1530c50()->intensity;
    const float         colorContribution = Function1530c50()->customColor.contribution;
    const float         red = Function1530c50()->red;
    const float         green = Function1530c50()->green;
    const float         blue = Function1530c50()->blue;
    const float         densityContribution = Function1530c50()->density.contribution;
    const float         densitySize = Function1530c50()->density.size;
    const float         windSpeed = Function1530c50()->density.windSpeed;
    const float         fallingSpeed = Function1530c50()->density.fallingSpeed;
    const float         phaseContribution = Function1530c50()->phaseFunction.contribution;
    const float         scattering = Function1530c50()->phaseFunction.scattering;
    const float         rangeFactor = Function1530c50()->samplingRepartition.rangeFactor;
    const std::uint32_t textureWidth = Function1530c50()->textureWidth;
    const std::uint32_t textureHeight = Function1530c50()->textureHeight;
    const std::uint32_t textureDepth = Function1530c50()->textureDepth;
    const bool          weatherUpdate = g_settingsOverridden_3435f45;

    g_31dfb70->Function90f1b0(g_text1842e20);
    g_31dfb70->Function90f1b0(g_format1842e58, weatherUpdate ? g_string1840898 : g_string184089c);
    g_31dfb70->Function90f1b0(g_format1842e78, intensity);
    g_31dfb70->Function90f1b0(g_format1842e90, red, green, blue, colorContribution);
    g_31dfb70->Function90f1b0(g_format1842ec8, textureWidth, textureHeight, textureDepth);
    g_31dfb70->Function90f1b0(g_format1842ef0, densityContribution, densitySize, windSpeed, fallingSpeed);
    g_31dfb70->Function90f1b0(g_format1842f48, phaseContribution, scattering);
    g_31dfb70->Function90f1b0(g_format1842f80, rangeFactor);
    g_31dfb70->Function90f1b0(g_format1842f98, g_20d7200 ? g_string1840898 : g_string184089c, g_temporalFactor20d7218);
    return true;
}
