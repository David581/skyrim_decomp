// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, constants and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp:267
// Adapted bodies: GameFunctions::KnockAreaEffect, from Script::KnockAreaEffectFunction in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::KnockAreaEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BGSImpactManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// BGSImpactManager::KnockAreaEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_impactManager31dfd70: GUESS(low); the impact manager's instance pointer
// g_format183f0b0, g_format183f110: GUESS(low); the messages printed in console mode when parsing fails and when no reference is given
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// a_ref, a_magnitude, a_radius, magnitude, radius, result: GUESS(low)
#pragma once

#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class BGSImpactManager
{
public:
    // Knocks the objects around a_ref; callee at 0x643490, declared only.
    void KnockAreaEffect(TESObjectREFR* a_ref, float a_magnitude, float a_radius);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern BGSImpactManager*       g_impactManager31dfd70;
extern const char              g_format183f0b0[];
extern const char              g_format183f110[];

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
    static bool KnockAreaEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr);
};
