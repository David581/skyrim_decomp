// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; CrashLogger PDB names; community declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x372170 ConsoleFunctions::OutputTextureUseMap
// CI hash: 0x372170 ?OutputTextureUseMap@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: those of the header, named there
#include "ConsoleFunctions_372170.h"

#include <string.h>

// Collects the textures in use by the calling reference, or by everything when it has no 3D, and writes the list to the
// file named by the parameter or to a default file. Prints whether that worked and the total size. Always returns true.
bool ConsoleFunctions::OutputTextureUseMap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                           TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                           ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char fileName[kFileNameSize] = {};
    strcpy_s(fileName, g_text18415f0);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, fileName)) {
        strcpy_s(fileName, g_text18415f0);
    }

    BGSTextureUseMap textureUse;
    if (a_thisObj && a_thisObj->Get3D2()) {
        textureUse.Function216a40(a_thisObj->Get3D2(), true);
    } else {
        textureUse.Function217720(true);
    }
    if (textureUse.Function2170e0(fileName)) {
        g_31dfb70->Function90f1b0(g_format1841608, fileName);
    } else {
        g_31dfb70->Function90f1b0(g_format1841628, fileName);
    }

    AppendableString    totalText;
    const std::uint32_t size = textureUse.Function217020();
    if (size > kMegabyte) {
        totalText.Format(g_format1841640, size / kMegabyte);
    } else if (size > kKilobyte) {
        totalText.Format(g_format1841648, size / kKilobyte);
    } else {
        totalText.Format(g_format1841650, size);
    }
    totalText += g_text1841660;
    g_31dfb70->Function90f1b0(totalText.c_str());
    return true;
}
