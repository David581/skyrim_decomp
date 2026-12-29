// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, constants and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_6_o2.cpp:47
// Adapted bodies: ConditionFunctions::GetInSharedCrimeFaction, from Cmd_GetInSharedCrimeFaction_Eval in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_6_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged unit skyrim_shared/conditions/ConditionFunctions_33b560.h names it; the original signature is unverified
// ConditionFunctions::GetInSharedCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetInSharedCrimeFaction
// TESForm, TESObjectREFR, Actor, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A
// TESForm::GetFullName, TESObjectREFR::GetCrimeFaction, Actor::IsInSharedCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24); GetCrimeFaction without its old-build address suffix, on the reference class the call passes
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_format1839790, g_format18397c0: GUESS(low); the formats the console lines are printed with
// TESForm::unk08, a_thisObj, a_param1, a_param2, a_result, a_faction, other, actor, log: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1240 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

class Actor;
class TESFaction;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // compared callee: 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor() { return formType == FormType::ActorCharacter ? reinterpret_cast<Actor*>(this) : nullptr; }

    TESFaction* GetCrimeFaction();  // compared callee: 0x67ea40
};

class Actor : public TESObjectREFR
{
public:
    bool IsInSharedCrimeFaction(TESFaction* a_faction);  // compared callee: 0x69dc40
};

extern const char g_format1839790[];
extern const char g_format18397c0[];

class ConditionFunctions
{
public:
    static bool GetInSharedCrimeFaction(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33e240
};
