// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34f2f0 OptionCommand_34f2f0::ChangeOption
// CI hash: 0x34f2f0 ?ChangeOption@OptionCommand_34f2f0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "OptionCommand_34f2f0.h"

// Look up a setting in the available collections and convert the supplied text to its value type.
bool OptionCommand_34f2f0::ChangeOption(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                          Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    constexpr auto kBoolean = static_cast<Setting::Type>(0);
    constexpr auto kUnsigned = static_cast<Setting::Type>(4);
    constexpr auto kRGB = static_cast<Setting::Type>(7);
    constexpr auto kRGBA = static_cast<Setting::Type>(8);
    char name[512];
    char value[512];
    if (!Script::ParseParameters(params, data, offset, subject, container, script, locals, name, value)) {
        return false;
    }
    auto* option = Collection()->Lookup(name);
    if (!option) {
        option = Preferences()->Lookup(name);
    }
    if (option) {
        switch (Setting::DataType(option->name)) {
        case kBoolean:
            option->data.b = std::atoi(value) != 0;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183def0, name, option->data.b);
            }
            break;
        case Setting::Type::kInt:
            option->data.i = std::atoi(value);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183def0, name, option->data.i);
            }
            break;
        case Setting::Type::kFloat:
            option->data.f = static_cast<float>(std::atof(value));
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183df08, name, option->data.f);
            }
            break;
        case Setting::Type::kString:
            option->SetStringValue(value);
            if (Script_tls_0x600) {
                // NOTE: original reports the integer member even after setting text.
                g_31dfb70->Function90f1b0(g_optionText183df20, name, option->data.i);
            }
            break;
        case kRGB:
            option->data.u = std::strtoul(value, nullptr, 16) << 8;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183df38, name, option->data.u >> 8);
            }
            break;
        case kRGBA:
            option->data.u = std::strtoul(value, nullptr, 16);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183df50, name, option->data.u);
            }
            break;
        case kUnsigned: {
            const int number = std::atoi(value);
            if (number < 0) {
                g_31dfb70->Function90f1b0(g_optionText183dfa8, name);
            } else {
                option->data.u = number;
            }
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183dfc8, name, option->data.u);
            }
            break;
        }
        default:
            g_31dfb70->Function90f1b0(g_optionText183df68, name);
            break;
        }
    } else {
        g_31dfb70->Function90f1b0(g_optionText183df88, name);
    }
    return true;
}
