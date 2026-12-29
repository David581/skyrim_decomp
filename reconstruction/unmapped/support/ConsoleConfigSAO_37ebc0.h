// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations through the merged command header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConfigureSAO: CRASHLOGGER_PDB(59818@2026.10.24); the operation of ConsoleFunc::handler
// Script, ScriptData, SCRIPT_PARAMETER, TESObjectREFR, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included command header
// ConsoleConfigSAO, params, data, subject, container, script, locals, offset, option, value, success, g_option*, g_setting*, g_format*, g_status*, g_feature*, g_help*, CompareOption, text, key: GUESS(low) STANDIN
// EffectPreview, mode, unk00, g_preview: GUESS(low) STANDIN
#pragma once

#include "../../bsscript/ConsoleFunctions_37e3f0.h"
#include <cstdlib>
#include <cstring>

int CompareOption(const char* text, const char* key);  // callee at 0x15a990c

class ConsoleConfigSAO
{
public:
    static bool ConfigureSAO(const SCRIPT_PARAMETER* params, ScriptData* data, TESObjectREFR* subject, TESObjectREFR* container,
                       Script* script, ScriptLocals* locals, double&, std::uint32_t& offset);
};

struct EffectPreview
{
    std::uint8_t unk00[0x64];
    std::int32_t mode;  // 64
};
extern EffectPreview* g_preview;  // data at 0x33d40a0

extern const char g_help1843800[];  // data at 0x1843800
extern const char g_option1842900[];  // data at 0x1842900
extern const char g_option1843858[];  // data at 0x1843858
extern const char g_option1843868[];  // data at 0x1843868
extern const char g_option1843878[];  // data at 0x1843878
extern const char g_status1843888[];  // data at 0x1843888
extern const char g_status18438b8[];  // data at 0x18438b8
extern const char g_status18438c8[];  // data at 0x18438c8
extern const char g_format1843898[];  // data at 0x1843898
extern const char g_format18438e0[];  // data at 0x18438e0
extern bool g_feature3436398;  // data at 0x3436398
extern bool g_feature3436399;  // data at 0x3436399
extern float g_setting343637c;  // data at 0x343637c
extern float g_setting3436380;  // data at 0x3436380
extern float g_setting3436384;  // data at 0x3436384
extern float g_setting3436388;  // data at 0x3436388
extern float g_setting343638c;  // data at 0x343638c
