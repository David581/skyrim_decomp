// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations through the merged command header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37ebc0 ConsoleConfigSAO::ConfigureSAO
// CI hash: 0x37ebc0 ?ConfigureSAO@ConsoleConfigSAO@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "ConsoleConfigSAO_37ebc0.h"

// Read an option and an optional value, or print the usage text for an empty option.
bool ConsoleConfigSAO::ConfigureSAO(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                       Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    bool success = true;
    char option[512];
    char value[512] = {};
    if (params && Script::ParseParameters(params, data, offset, subject, container, script, locals, option, value)) {
        if (_stricmp(option, g_emptyText1b58020) == 0) {
            g_31dfb70->Function90f1b0(g_help1843800);
        } else {
            if (CompareOption(option, g_option1842900) == 0) {
                // literal: OBSERVED; empty string
                if (std::strcmp(value, "") != 0) {
                    g_setting343637c = static_cast<float>(std::atof(value));
                }
            // literal: OBSERVED; compared inline
            } else if (std::strcmp(option, "bias") == 0) {
                // literal: OBSERVED; empty string
                if (std::strcmp(value, "") != 0) {
                    g_setting3436380 = static_cast<float>(std::atof(value));
                }
            // literal: OBSERVED; compared inline
            } else if (std::strcmp(option, "radius") == 0) {
                // literal: OBSERVED; empty string
                if (std::strcmp(value, "") != 0) {
                    g_setting3436384 = static_cast<float>(std::atof(value));
                }
            }
            if (CompareOption(option, g_option1843858) == 0) {
                // literal: OBSERVED; empty string
                if (std::strcmp(value, "") != 0) {
                    g_setting3436388 = static_cast<float>(std::atof(value));
                }
            }
            if (CompareOption(option, g_option1843868) == 0) {
                // literal: OBSERVED; empty string
                if (std::strcmp(value, "") != 0) {
                    g_setting343638c = static_cast<float>(std::atof(value));
                }
            } else if (CompareOption(option, g_option1843878) == 0) {
                g_feature3436398 = !g_feature3436398;
                g_31dfb70->Function90f1b0(g_format1843898, g_feature3436398 ? g_option1843878 : g_status1843888);
                if (g_preview->mode == 46 || g_preview->mode == 47) {
                    g_preview->mode = 46 + g_feature3436398;
                } else if (g_preview->mode == 62 || g_preview->mode == 63) {
                    g_preview->mode = 62 + g_feature3436398;
                }
            // literal: OBSERVED; compared inline
            } else if (std::strcmp(option, "final") == 0) {
                g_preview->mode = g_preview->mode == -1 ? 46 + g_feature3436398 : -1;
            // literal: OBSERVED; compared inline
            } else if (std::strcmp(option, "rawao") == 0) {
                g_preview->mode = g_preview->mode == -1 ? 62 + g_feature3436398 : -1;
            // literal: OBSERVED; compared inline
            } else if (std::strcmp(option, "normal") == 0) {
                g_feature3436399 = !g_feature3436399;
                g_31dfb70->Function90f1b0(g_format18438e0, g_feature3436399 ? g_status18438b8 : g_status18438c8);
            }
        }
    } else {
        success = false;
    }
    return success;
}
