// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, constants and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_8_o2.cpp:869
// Adapted bodies: GameFunctions::UpdateQuestInstanceGlobal, from Script::UpdateQuestInstanceGlobalFunction in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_8_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::UpdateQuestInstanceGlobal: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// TESQuest, TESGlobal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESQuest::currentInstanceID, TESGlobal::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x50 (RE/T/TESQuest.h) and 0x34 (RE/T/TESGlobal.h)
// TESQuest::UpdateCurrentInstanceGlobal: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::GetCurrentInstanceID, TESGlobal::GetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_format183ee60, g_format183ee78: GUESS(low); the messages printed in console mode after the update and when it was not possible
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// a_global, result, quest, global, TESQuest::unk20, TESGlobal::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESGlobal : public TESForm
{
public:
    float GetValue() const { return value; }

    std::uint8_t unk20[0x14];  // 20
    float        value;        // 34
};
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

class TESQuest : public TESForm
{
public:
    // Records the current value of a_global for the running instance; callee at 0x3d3000, declared only.
    bool UpdateCurrentInstanceGlobal(TESGlobal* a_global);

    std::uint32_t GetCurrentInstanceID() const { return currentInstanceID; }

    std::uint8_t  unk20[0x30];        // 20
    std::uint32_t currentInstanceID;  // 50
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern const char              g_format183ee60[];
extern const char              g_format183ee78[];

inline ConsoleLog* ConsoleLog::GetSingleton()
{
    return g_31dfb70;
}

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool UpdateQuestInstanceGlobal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr);
};
