// Source exposure: mixed (sibling sources; community declarations through the included headers; the pinned image listing).
// Code origin: the command follows the shape of the cited sibling body, which sets other values, and is otherwise written from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_b_o2.cpp:47
// Adapted bodies: CommandDynamicResolution380ee0 in the .cpp, in part (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x380ee0 CommandDynamicResolution380ee0
// CI hash: 0x380ee0 ?CommandDynamicResolution380ee0@@YA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@@PEAVTESObjectREFR@@2PEAUScript@@PEAUScriptLocals@@AEANAEAI@Z
#include "FreeFunction_380ee0.h"

#include <cstdlib>
#include <cstring>

// Reads or changes the part of the back buffer that is drawn. The first word says what to change, the second gives the value.
bool CommandDynamicResolution380ee0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_script, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffset)
{
    char option[512];
    char value[512];
    option[0] = value[0] = 0;
    if (a_paramInfo) {
        const bool parsed = ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffset, a_thisObj, a_containingObj, a_script, a_locals, option, value);
        if (!parsed) {
            return parsed;
        }
    }

    if (option[0] == gEmptyText380ee0[0]) {
        gConsoleLog380ee0->Function90f1b0(gStatusFormat380ee0, gGraphicsState380ee0.GetDynamicWidth(), gGraphicsState380ee0.GetDynamicHeight(),
            gGraphicsState380ee0.GetPreviousDynamicWidth(), gGraphicsState380ee0.GetPreviousDynamicHeight());
    } else if (_strnicmp(option, gWidthShort380ee0, 1) == 0 || _strnicmp(option, gWidthWord380ee0, 5) == 0) {
        gGraphicsState380ee0.SetDynamicWidth(static_cast<float>(std::atof(value)));
        const float ratio = gGraphicsState380ee0.GetDynamicWidth();
        gConsoleLog380ee0->Function90f1b0(gWidthFormat380ee0, ratio, gGraphicsState380ee0.backBufferWidth * ratio);
    } else if (_strnicmp(option, gHeightShort380ee0, 1) == 0 || _strnicmp(option, gHeightWord380ee0, 5) == 0) {
        gGraphicsState380ee0.SetDynamicHeight(static_cast<float>(std::atof(value)));
        const float ratio = gGraphicsState380ee0.GetDynamicHeight();
        gConsoleLog380ee0->Function90f1b0(gHeightFormat380ee0, ratio, gGraphicsState380ee0.backBufferHeight * ratio);
    } else if (_strnicmp(option, gToggleWord380ee0, 4) == 0) {
        gEnabled380ee0 = !gEnabled380ee0;
        gConsoleLog380ee0->Function90f1b0(gToggleFormat380ee0, gEnabled380ee0 ? gOnText380ee0 : gOffText380ee0);
    } else if (_strnicmp(option, gLastWord380ee0, 4) == 0) {
        // The command knows this word, but does nothing for it.
        return true;
    }
    return true;
}
