// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::EnableStoryManagerLogging, from Cmd_EnableStoryManagerLogging_Execute (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_9_o2.cpp:604, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_9_o2.cpp:604
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::EnableStoryManagerLogging: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// BGSStoryEventManager: from skyrim_shared/quest/BGSStoryEventManager_36dc90.h, labelled there
// BGSRegisteredStoryEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEvent_5331e0, BGSRegisteredStoryEvent::GetName_532f30, kNameLength, kAllEvents, a_manager, a_index, typeName, type, index, event, length, name, enabled, log: GUESS(low)
// g_setting20b3b10, g_setting20b3b28: GUESS(low); the values of the settings that turn the logging on and choose the event, named by their addresses
// g_format18424f0, g_format1842520, g_string1837680, g_string1837688: GUESS(low); message formats and the two words of the second one, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "skyrim_shared/quest/BGSStoryEventManager_36dc90.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class BGSRegisteredStoryEvent
{
public:
    const char* GetName_532f30() const;  // callee at 0x532f30
};

BGSRegisteredStoryEvent* GetEvent_5331e0(BGSStoryEventManager* a_manager, std::uint32_t a_index);  // callee at 0x5331e0

// The manager is built the first time any thread asks for it.
inline BGSStoryEventManager* BGSStoryEventManager::GetSingleton()
{
    static BGSStoryEventManager g_31dfd00;
    return &g_31dfd00;
}

constexpr std::size_t  kNameLength = 0x200;
constexpr std::int32_t kAllEvents = -1;

extern bool         g_setting20b3b10;
extern std::int32_t g_setting20b3b28;
extern const char   g_string1837680[];
extern const char   g_string1837688[];

extern ConsoleLog* g_31dfb70;
extern const char  g_format18424f0[];
extern const char  g_format1842520[];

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
    static bool EnableStoryManagerLogging(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37aa00
};
