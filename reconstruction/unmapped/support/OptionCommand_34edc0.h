// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, TESObjectREFR, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included command header
// Setting: STANDIN EXE_RTTI; as labelled in bsmain/Setting_24ebc0.h
// Setting::DataType, Setting::SetStringValue: CRASHLOGGER_PDB(59818@2026.10.24); as declared in the included setting header
// OptionCommand_34edc0, ChangeOption, Collection, Lookup, Script_tls_0x600, g_optionText*, params, data, subject, container, script, locals, offset, name, value, option, kBoolean, kUnsigned, kRGB, kRGBA: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/ConsoleFunctions_37e3f0.h"
#include "../../bsmain/Setting_24ebc0.h"
#include <cstdlib>

extern __declspec(thread) bool Script_tls_0x600;

class OptionCommand_34edc0
{
public:
    static bool ChangeOption(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                          Script* script, ScriptLocals* locals, double&, std::uint32_t& offset);

    static OptionCommand_34edc0* Collection();  // callee at 0x1499e0
    Setting* Lookup(const char*);  // callee at 0x36d960
};

extern const char g_optionText183de38[];  // data at 0x183de38
extern const char g_optionText183de50[];  // data at 0x183de50
extern const char g_optionText183de68[];  // data at 0x183de68
extern const char g_optionText183dec0[];  // data at 0x183dec0
extern const char g_optionText183ded8[];  // data at 0x183ded8
extern const char g_optionText183de80[];  // data at 0x183de80
extern const char g_optionText183dea0[];  // data at 0x183dea0
