// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34edc0 OptionCommand_34edc0::ChangeOption
// CI hash: 0x34edc0 ?ChangeOption@OptionCommand_34edc0@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none.
#include "OptionCommand_34edc0.h"

// Parse a setting name and value, then apply the value using the setting's type.
bool OptionCommand_34edc0::ChangeOption(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                          Script* script, ScriptLocals* locals, double&, std::uint32_t& offset)
{
    constexpr auto kBoolean = static_cast<Setting::Type>(0);
    constexpr auto kUnsigned = static_cast<Setting::Type>(4);
    constexpr auto kRGB = static_cast<Setting::Type>(7);
    constexpr auto kRGBA = static_cast<Setting::Type>(8);
    char value[512];
    char name[512];
    if (!Script::ParseParameters(params, data, offset, subject, container, script, locals, name, value)) {
        return false;
    }
    auto* option = Collection()->Lookup(name);
    if (option) {
        switch (Setting::DataType(option->name)) {
        case kUnsigned:
        case Setting::Type::kInt:
            option->data.i = std::atoi(value);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183de38, option->name, option->data.i);
            }
            break;
        case Setting::Type::kFloat:
            option->data.f = static_cast<float>(std::atof(value));
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183de50, option->name, option->data.f);
            }
            break;
        case Setting::Type::kString:
            option->SetStringValue(value);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183de68, option->name, option->data.s);
            }
            break;
        case kRGB:
            option->data.u = std::strtoul(value, nullptr, 16) << 8;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183dec0, option->name, option->data.u >> 8);
            }
            break;
        case kRGBA:
            option->data.u = std::strtoul(value, nullptr, 16);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_optionText183ded8, option->name, option->data.u);
            }
            break;
        case kBoolean:
            option->data.b = std::atoi(value) != 0;
            if (Script_tls_0x600) {
                // NOTE: original reports the whole integer after changing only the Boolean.
                g_31dfb70->Function90f1b0(g_optionText183de38, option->name, option->data.i);
            }
            break;
        default:
            g_31dfb70->Function90f1b0(g_optionText183de80, name);
            break;
        }
    } else {
        g_31dfb70->Function90f1b0(g_optionText183dea0, name);
    }
    return true;
}
