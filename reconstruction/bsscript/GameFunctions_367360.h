// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, constants and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_b_o2.cpp:271
// Adapted bodies: GameFunctions::ForceLocIntoAlias, from Script::ForceLocIntoAliasFunction in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_b_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ForceLocIntoAlias: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESQuest, QUEST_DATA, BGSLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESQuest::data, TESQuest::promoteTask, QUEST_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0xD8 with flags at 0x4 and promoteTask at 0x248 (RE/T/TESQuest.h)
// QueuedPromoteQuestTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only; NG holds it through NiPointer, a raw pointer here
// QUEST_DATA::kEnabledBit, QUEST_DATA::kStageWaitBit, TestBit: GUESS(low); declared as in the merged unit bsscript/GameFunctions_366a30.h
// TESQuest::ForceLocIntoAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Script_tls_0x620: GUESS(low); the quest whose script is running, as the merged unit bsscript/GameFunctions_36bd10.h declares it
// kNoAliasID, a_aliasID, a_location, a_flags, a_bit, result, location, aliasID, quest, TESQuest::unk00, TESQuest::unkDE, QUEST_DATA::unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;
class BGSLocation;
class QueuedPromoteQuestTask;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct QUEST_DATA
{
    static constexpr std::uint32_t kEnabledBit = 0;
    static constexpr std::uint32_t kStageWaitBit = 7;

    std::uint8_t  unk00[0x4];  // 0
    std::uint16_t flags;       // 4
};

class TESQuest
{
public:
    // Fills the location alias a_aliasID with a_location; callee at 0x3d5460, declared only.
    void ForceLocIntoAlias(std::uint32_t a_aliasID, BGSLocation* a_location);

    std::uint8_t            unk00[0xD8];   // 000
    QUEST_DATA              data;          // 0D8
    std::uint8_t            unkDE[0x16A];  // 0DE
    QueuedPromoteQuestTask* promoteTask;   // 248
};
static_assert(offsetof(TESQuest, data.flags) == 0xDC, "TESQuest::data.flags offset");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest::promoteTask offset");

extern __declspec(thread) TESQuest* Script_tls_0x620;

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
    static bool ForceLocIntoAlias(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr);
};
