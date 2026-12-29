// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing using the merged console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37efd0 ConfigureIL
// CI hash: 0x37efd0 ?ConfigureIL@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "FreeFunction_37efd0.h"

// Change or report a named rendering option.
bool ConfigureIL(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                  Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    bool result = true;
    char option[512];
    char value[512] = {};
    if (params && Script::ParseParameters(params, data, offset, subject, container, script, locals, option, value)) {
        if (_stricmp(option, g_emptyText1b58020) == 0) {
            g_31dfb70->Function90f1b0(g_text1843800);
        } else if (CompareOptions15a990c(option, g_text1842900) == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting34363b8 = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "bias") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting34363b4 = static_cast<float>(std::atof(value));
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "radius") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting34363b0 = static_cast<float>(std::atof(value));
            }
        } else if (CompareOptions15a990c(option, g_text1843878) == 0) {
            g_setting34363bc = !g_setting34363bc;
            g_31dfb70->Function90f1b0(g_text1843b08, g_setting34363bc ? g_text1843878 : g_text1843888);
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "final") == 0) {
            g_request37efd0->pending = g_request37efd0->pending == 0 ? 68 + g_setting34363bc : 0;
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "rawind") == 0) {
            g_request37efd0->pending = g_request37efd0->pending == 0 ? 70 + g_setting34363bc : 0;
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "normal") == 0) {
            g_setting34363bd = !g_setting34363bd;
            g_31dfb70->Function90f1b0(g_text1843b28, g_setting34363bd ? g_text18438b8 : g_text18438c8);
        }
    } else {
        result = false;
    }
    return result;
}
