// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3755d0 Function3755d0
// Adapted bodies: none
#include "FreeFunction_3755d0.h"

// Applies the configured on or off state to the category given by the argument and reports it to the console.
bool Function3755d0(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                    std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t index = -1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &index)) {
        return false;
    }
    if (index == -1) {
        return true;
    }
    const char* name;
    switch (index) {
    case 0:
        name = g_name0_18410ac;
        break;
    case 1:
        name = g_name1_18410b4;
        break;
    case 2:
        name = g_name2_1803ff0;
        break;
    case 3:
        name = g_name3_1818d48;
        break;
    case 4:
        name = g_name4_18410c0;
        break;
    case 5:
        name = g_name5_18410c8;
        break;
    case 6:
        name = g_name6_18401e4;
        break;
    default:
        g_31dfb70->Function90f1b0(g_invalid_18410f8);
        return true;
    }
    const std::uint32_t bit = g_mask_31def28 & (1 << index);
    const bool enabled = bit != 0;
    g_tes_32303b8->Function1a4cc0(index, enabled, false);
    if (index == 6) {
        g_water_21a05e8->Function52c460(enabled, false, false);
    }
    g_31dfb70->Function90f1b0(g_report_18410e0, name, bit ? g_on_183f280 : g_off_18410d4);
    return true;
}
