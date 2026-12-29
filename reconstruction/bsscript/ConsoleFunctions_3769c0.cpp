// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3769c0 ConsoleFunctions::PrintHDRParam
// CI hash: 0x3769c0 ?PrintHDRParam@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_3769c0.h"

// Prints the image space values in use and the global boost and scale settings on the console.
bool ConsoleFunctions::PrintHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    const ImageSpaceBaseData* const data = g_33d40a0->GetBaseData();
    g_31dfb70->Function90f1b0(g_format1841850, data->hdr.eyeAdaptSpeed, data->hdr.eyeAdaptStrength);
    g_31dfb70->Function90f1b0(g_format1841888, data->hdr.bloomBlurRadius, data->hdr.bloomThreshold, data->hdr.bloomScale);
    g_31dfb70->Function90f1b0(g_format18418c8, data->hdr.receiveBloomThreshold, data->hdr.white);
    g_31dfb70->Function90f1b0(g_format18418e8, data->hdr.sunlightScale, data->hdr.skyScale);
    g_31dfb70->Function90f1b0(g_format1841918, data->cinematic.saturation, data->cinematic.brightness, data->cinematic.contrast);
    g_31dfb70->Function90f1b0(g_format1841958, data->tint.red, data->tint.green, data->tint.blue, data->tint.amount);
    g_31dfb70->Function90f1b0(g_format1841988, g_setting20d7d08);
    g_31dfb70->Function90f1b0(g_format18419b0, g_setting20d7cf0, g_setting20d7630, g_setting20d7cd8);
    g_31dfb70->Function90f1b0(g_format1841a00, g_setting20d7d80, g_setting20d7d98);
    return true;
}
