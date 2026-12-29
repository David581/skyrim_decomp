// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing using the merged console declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, TESObjectREFR, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included console header
// ConfigureIL: CRASHLOGGER_PDB(59818@2026.10.24); command name without scope or decoration
// CompareOptions15a990c, g_text*, g_setting*, params, data, subject, container, script, locals, offset, option, value, result: GUESS(low)
// DisplayRequest37efd0, g_request37efd0, pending, unk00: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/ConsoleFunctions_37e3f0.h"
#include <cstdlib>
#include <cstring>

bool ConfigureIL(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                  Script* script, ScriptLocals* locals, double&, std::uint32_t& offset);


struct DisplayRequest37efd0
{
    std::uint8_t unk00[0x64];
    unsigned pending;
};

extern DisplayRequest37efd0* g_request37efd0;  // data at 0x33d40a0
extern float g_setting34363b8;
extern float g_setting34363b4;
extern float g_setting34363b0;
extern bool g_setting34363bc;
extern bool g_setting34363bd;

extern const char g_text1843800[];  // data at 0x1843800
extern const char g_text1842900[];  // data at 0x1842900
extern const char g_text1843878[];  // data at 0x1843878
extern const char g_text1843888[];  // data at 0x1843888
extern const char g_text1843b08[];  // data at 0x1843b08
extern const char g_text18438b8[];  // data at 0x18438b8
extern const char g_text18438c8[];  // data at 0x18438c8
extern const char g_text1843b28[];  // data at 0x1843b28

int CompareOptions15a990c(const char*, const char*);  // callee at 0x15a990c
