// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; the class views follow the merged unit bsscript/GameFunctions_351530.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::AddSpell: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/GameFunctions_351530.h
// TESBoundObject, TESFullName, MagicItem, SpellItem, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); MagicItem derives from TESBoundObject and TESFullName at 0x30 (RE/M/MagicItem.h)
// boundMinX, boundMinY, boundMinZ, boundMaxX, boundMaxY, boundMaxZ: GUESS(low); after the two corners of TESBoundObject::BOUND_DATA, one member each here
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// Actor::AddSpell, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bsscript/Actor_9ff9b0.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged header skyrim_shared/refs/TESObjectREFR.h
// ShowNotification991a30, a_text, a_sound, a_cancelIfAlreadyQueued, g_spellAdded20ac158, kFormat1817260, g_player3230778: GUESS(low); declared as in the merged unit bsscript/Actor_9ff9b0.h
// g_format183e010, g_format183e028: GUESS(low); the console messages for an added spell and for one that was not added
// TESForm: from skyrim_shared/forms/TESForm_180a90.h, labelled there
// BSString: from bscore/BSString_60b4f0.h, labelled there
// unk2C, TESFullName::Slot01 to TESFullName::Slot03, spell, subject, added, message, log: GUESS(low)
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundMinX;  // 20
    std::int16_t  boundMinY;  // 22
    std::int16_t  boundMinZ;  // 24
    std::int16_t  boundMaxX;  // 26
    std::int16_t  boundMaxY;  // 28
    std::int16_t  boundMaxZ;  // 2A
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName
{
public:
    virtual ~TESFullName();                           // 00
    virtual void          Slot01();                   // 01
    virtual void          Slot02();                   // 02
    virtual void          Slot03();                   // 03
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

class MagicItem : public TESBoundObject, public TESFullName
{
};

class SpellItem : public MagicItem
{
};

class TESObjectREFR : public TESForm
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30
};

class Actor : public TESObjectREFR
{
public:
    bool AddSpell(SpellItem* a_spell);  // compared callee: 0x6d3d60
};

class PlayerCharacter : public Actor
{
};

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // compared callee: 0x991a30

extern ConsoleLog*      g_31dfb70;
extern PlayerCharacter* g_player3230778;
extern const char*      g_spellAdded20ac158;
extern const char       kFormat1817260[];
extern const char       g_format183e010[];
extern const char       g_format183e028[];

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
    static bool AddSpell(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x351340
};
