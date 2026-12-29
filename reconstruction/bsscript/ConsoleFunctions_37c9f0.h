// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PrintVolumetricLightingParameters: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its Function prefix and its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// BSVolumetricLightingRenderData, CustomColor, Density, PhaseFunction, SamplingRepartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout of RE/B/BSVolumetricLightingRenderData.h, which the printed texts confirm
// intensity, customColor, red, green, blue, density, phaseFunction, samplingRepartition, contribution, size, windSpeed, fallingSpeed, scattering, rangeFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the same header
// VolumetricLightingParameters, textureWidth, textureHeight, textureDepth: GUESS(low); the render data followed by the texture quality the command prints
// Function1530c50: GUESS(low); the merged unit unmapped/support/FreeFunction_1530c50.h declares the same function with a stand-in result type
// g_settingsOverridden_3435f45: GUESS(low); declared as in the merged unit unmapped/support/FreeFunction_1532240.h
// g_20d7200: GUESS(low); declared as in the merged unit unmapped/support/FreeFunction_37c060.h; whether temporal accumulation is on
// g_temporalFactor20d7218: GUESS(low); the temporal factor the command prints
// weatherUpdate, colorContribution, densityContribution, densitySize, phaseContribution: GUESS(low)
// g_text1842e20, g_format1842e58, g_format1842e78, g_format1842e90, g_format1842ec8, g_format1842ef0, g_format1842f48, g_format1842f80, g_format1842f98: GUESS(low); the printed lines
// g_string1840898, g_string184089c: GUESS(low); the two state words printed for on and off
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class Script;

class BSVolumetricLightingRenderData
{
public:
    struct CustomColor
    {
        float contribution;  // 0
    };

    struct Density
    {
        float contribution;  // 0
        float size;          // 4
        float windSpeed;     // 8
        float fallingSpeed;  // C
    };

    struct PhaseFunction
    {
        float contribution;  // 0
        float scattering;    // 4
    };

    struct SamplingRepartition
    {
        float rangeFactor;  // 0
    };

    float               intensity;            // 00
    CustomColor         customColor;          // 04
    float               red;                  // 08
    float               green;                // 0C
    float               blue;                 // 10
    Density             density;              // 14
    PhaseFunction       phaseFunction;        // 24
    SamplingRepartition samplingRepartition;  // 2C
};
static_assert(sizeof(BSVolumetricLightingRenderData) == 0x30, "BSVolumetricLightingRenderData size");

// The render data in use and the size of the texture it is computed in.
struct VolumetricLightingParameters : public BSVolumetricLightingRenderData
{
    std::uint32_t textureWidth;   // 30
    std::uint32_t textureHeight;  // 34
    std::uint32_t textureDepth;   // 38
};
static_assert(sizeof(VolumetricLightingParameters) == 0x3C, "VolumetricLightingParameters size");

VolumetricLightingParameters* Function1530c50();  // compared callee: 0x1530c50

extern bool        g_settingsOverridden_3435f45;
extern bool        g_20d7200;
extern float       g_temporalFactor20d7218;
extern ConsoleLog* g_31dfb70;
extern const char  g_text1842e20[];
extern const char  g_format1842e58[];
extern const char  g_format1842e78[];
extern const char  g_format1842e90[];
extern const char  g_format1842ec8[];
extern const char  g_format1842ef0[];
extern const char  g_format1842f48[];
extern const char  g_format1842f80[];
extern const char  g_format1842f98[];
extern const char  g_string1840898[];
extern const char  g_string184089c[];

class ConsoleFunctions
{
public:
    static bool PrintVolumetricLightingParameters(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*,
                                                  Script*, ScriptLocals*, double&,
                                                  std::uint32_t&);  // compared: 0x37c9f0
};
