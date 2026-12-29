// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x37ce50 ConsoleFunctions::ConfigureIBL
// CI hash: 0x37ce50 ?ConfigureIBL@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "ConsoleFunctions_37ce50.h"

#include <cstdlib>
#include <cstring>

// Reads the name of an image-based lighting setting and its new value. Without a name it prints the settings there are;
// otherwise it writes the value, when one is given, into the lighting shader. Always returns true.
bool ConsoleFunctions::ConfigureIBL(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                    TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                    ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char setting[kTextSize];
    char value[kTextSize] = {};
    if (a_paramInfo && Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                               a_scriptObj, a_locals, setting, value)) {
        // literal: OBSERVED; empty string
        if (_stricmp(setting, "") == 0) {
            g_31dfb70->Function90f1b0(g_text1843648);
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(setting, "int") == 0) {
            // literal: OBSERVED; compared inline
            if (std::strcmp(value, "") != 0) {
                static_cast<BSLightingShader*>(g_lightingShader)->iblIntensity = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(setting, "up") == 0) {
            // literal: OBSERVED; compared inline
            if (std::strcmp(value, "") != 0) {
                static_cast<BSLightingShader*>(g_lightingShader)->iblUp = std::atof(value) != 0.0;
            }
        }
    }
    return true;
}
