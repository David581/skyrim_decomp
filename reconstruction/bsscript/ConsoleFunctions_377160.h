// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::MoveToQuestTarget, from the console handler at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_5_o2.cpp:359, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_5_o2.cpp:359
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::MoveToQuestTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// TESObjectREFR_67ef20, BSPointerHandle_67ef20, BSPointerHandleManagerInterface_67ef20, BSPointerHandleSmartPointer_67ef20: from skyrim_shared/actors/Actor_67ef20.h, labelled there
// TESQuest, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestTarget, TESQuestTarget::GetTargetReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// QuestTargetArray, QuestTargetArray::data, QuestTargetArray::capacity, QuestTargetArray::unk0C, QuestTargetArray::size, PlayerCharacter::Function74ae00, PlayerCharacter::Function3595b0, a_targets, a_flag: GUESS(low); Function74ae00 as in skyrim_shared/actors/PlayerCharacter_74ae00.h
// a_quest: GUESS(low); named after its type
// a_arg2, a_arg3, a_arg4, a_target: GUESS(low); parameters of Function3595b0, which CommonLibSSE-NG does not name; it uses the same words for other functions
// g_player3230778: GUESS(low); the player pointer, named by its address as in the merged console units
// TargetRefPointer, index, quest, targets, items, target: GUESS(low)
// g_format18416e8, g_format1841720: GUESS(low); message formats, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_67ef20.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class TESQuest;

using TargetRefHandle = BSPointerHandle_67ef20<TESObjectREFR_67ef20>;
using TargetRefPointer = BSPointerHandleSmartPointer_67ef20<BSPointerHandleManagerInterface_67ef20<TESObjectREFR_67ef20>>;

class TESQuestTarget
{
public:
    TargetRefHandle GetTargetReference(bool a_flag, TESQuest* a_quest);  // callee at 0x3e2be0
};

// The current targets of one quest.
struct QuestTargetArray
{
    TESQuestTarget** data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
};
static_assert(offsetof(QuestTargetArray, size) == 0x10, "QuestTargetArray::size offset");

class PlayerCharacter
{
public:
    bool Function74ae00(TESQuest* const& a_quest, QuestTargetArray*& a_targets);  // callee at 0x74ae00
    void Function3595b0(TESObjectREFR_67ef20* a_target, float a_arg2, float a_arg3, float a_arg4);  // callee at 0x3595b0
};

extern PlayerCharacter* g_player3230778;

extern ConsoleLog* g_31dfb70;
extern const char  g_format18416e8[];
extern const char  g_format1841720[];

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
    static bool MoveToQuestTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                  std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x377160
};
