// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names via the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, TESObjectREFR, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included command header
// Setting: STANDIN EXE_RTTI; as labelled in bsmain/Setting_24ebc0.h
// Setting::DataType, Setting::SetStringValue: CRASHLOGGER_PDB(59818@2026.10.24); as declared in the included setting header
// OptionCommand_34f2f0, ChangeOption, Collection, Preferences, Lookup, Script_tls_0x600, g_optionText*, params, data, subject, container, script, locals, offset, name, value, option, number, kBoolean, kUnsigned, kRGB, kRGBA: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/ConsoleFunctions_37e3f0.h"
#include "../../bsmain/Setting_24ebc0.h"
#include <cstdlib>

extern __declspec(thread) bool Script_tls_0x600;

class OptionCommand_34f2f0
{
public:
    static bool ChangeOption(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                          Script* script, ScriptLocals* locals, double&, std::uint32_t& offset);

    static OptionCommand_34f2f0* Collection();  // callee at 0x19d780
    static OptionCommand_34f2f0* Preferences();  // callee at 0x1b5310
    Setting* Lookup(const char*);  // callee at 0x36d8e0
};

extern const char g_optionText183def0[];  // data at 0x183def0
extern const char g_optionText183df08[];  // data at 0x183df08
extern const char g_optionText183df20[];  // data at 0x183df20
extern const char g_optionText183df38[];  // data at 0x183df38
extern const char g_optionText183df50[];  // data at 0x183df50
extern const char g_optionText183df68[];  // data at 0x183df68
extern const char g_optionText183df88[];  // data at 0x183df88
extern const char g_optionText183dfa8[];  // data at 0x183dfa8
extern const char g_optionText183dfc8[];  // data at 0x183dfc8
