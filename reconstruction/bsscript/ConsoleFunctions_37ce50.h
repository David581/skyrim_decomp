// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ConfigureIBL: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its leading underscore and its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/ConsoleFunctions_370110.h
// BSShader: from bsshader/BSShader_1578980.h, labelled there
// BSLightingShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view of the class up to the last member the command writes
// iblIntensity, iblUp: GUESS(low); named after the two settings the command offers
// unk90, unk94, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4, unkE8, unkEC, setting, value, kTextSize: GUESS(low)
// g_lightingShader: GUESS(low); declared as in the merged unit bsshader/BSLightingShaderProperty_151a160.h
// g_text1843648: GUESS(low); the message that lists the settings
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class BSLightingShader : public BSShader
{
public:
    std::uint32_t unk90;         // 90
    std::uint32_t unk94;         // 94
    std::uint64_t unk98;         // 98
    std::uint64_t unkA0;         // A0
    std::uint64_t unkA8;         // A8
    std::uint64_t unkB0;         // B0
    std::uint64_t unkB8;         // B8
    std::uint64_t unkC0;         // C0
    std::uint32_t unkC8;         // C8
    float         iblIntensity;  // CC
    float         unkD0;         // D0
    float         unkD4;         // D4
    float         unkD8;         // D8
    float         unkDC;         // DC
    float         unkE0;         // E0
    float         unkE4;         // E4
    float         unkE8;         // E8
    float         unkEC;         // EC
    bool          iblUp;         // F0
};
static_assert(offsetof(BSLightingShader, iblIntensity) == 0xCC, "BSLightingShader::iblIntensity offset");
static_assert(offsetof(BSLightingShader, iblUp) == 0xF0, "BSLightingShader::iblUp offset");

// The size of the buffer for each text parameter.
constexpr std::size_t kTextSize = 0x200;

extern BSShader*   g_lightingShader;
extern ConsoleLog* g_31dfb70;
extern const char  g_text1843648[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool ConfigureIBL(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37ce50
};
