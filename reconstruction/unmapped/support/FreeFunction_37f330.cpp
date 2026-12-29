// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing using the merged console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37f330 ConfigureTAA
// CI hash: 0x37f330 ?ConfigureTAA@@YA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "FreeFunction_37f330.h"

// Change or report a named rendering option.
bool ConfigureTAA(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                  Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    bool result = true;
    char option[512];
    char value[512] = {};
    if (params && Script::ParseParameters(params, data, offset, subject, container, script, locals, option, value)) {
        // literal: OBSERVED; compared inline
        if (std::strcmp(option, "sharp") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting20d8c0c = static_cast<float>(std::atof(value));
            } else {
                g_31dfb70->Function90f1b0(g_text1843948, g_setting20d8c0c);
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "lf") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting20d8c10 = static_cast<float>(std::atof(value));
            } else {
                g_31dfb70->Function90f1b0(g_text1843970, g_setting20d8c10);
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "hf") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting20d8c14 = static_cast<float>(std::atof(value));
            } else {
                g_31dfb70->Function90f1b0(g_text1843998, g_setting20d8c14);
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "ps") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting20d8c18 = static_cast<float>(std::atof(value));
            } else {
                g_31dfb70->Function90f1b0(g_text18439c0, g_setting20d8c18);
            }
        // literal: OBSERVED; compared inline
        } else if (std::strcmp(option, "po") == 0) {
            // literal: OBSERVED; empty string
            if (std::strcmp(value, "") != 0) {
                g_setting20d8c1c = static_cast<float>(std::atof(value));
            } else {
                g_31dfb70->Function90f1b0(g_text18439e8, g_setting20d8c1c);
            }
        } else {
            g_31dfb70->Function90f1b0(g_text1843a10);
            g_31dfb70->Function90f1b0(g_text1843a30, g_setting20d8c0c);
            g_31dfb70->Function90f1b0(g_text1843a58, g_setting20d8c10);
            g_31dfb70->Function90f1b0(g_text1843a88, g_setting20d8c14);
            g_31dfb70->Function90f1b0(g_text1843ab8, g_setting20d8c18);
            g_31dfb70->Function90f1b0(g_text1843ae0, g_setting20d8c1c);
        }
    } else {
        result = false;
    }
    return result;
}
