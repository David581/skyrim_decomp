// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x367360 GameFunctions::ForceLocIntoAlias
// CI hash: 0x367360 ?ForceLocIntoAlias@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: ForceLocIntoAlias, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_b_o2.cpp (CC0-1.0)
#include "GameFunctions_367360.h"

// The alias id used when the script passes none.
constexpr std::uint32_t kNoAliasID = 0xFFFFFFFF;

// Reads a location and an alias id and puts the location into that alias of the quest whose script is running. The
// quest has to be enabled, not waiting on a stage and without a pending promote task. Returns false only when
// parsing fails.
bool GameFunctions::ForceLocIntoAlias(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    bool          result = false;
    BGSLocation*  location = nullptr;
    std::uint32_t aliasID = kNoAliasID;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &location, &aliasID)) {
        result = true;
        TESQuest* const quest = Script_tls_0x620;
        if (quest && TestBit(quest->data.flags, QUEST_DATA::kEnabledBit) &&
            !TestBit(quest->data.flags, QUEST_DATA::kStageWaitBit) && !quest->promoteTask && location) {
            quest->ForceLocIntoAlias(aliasID, location);
        }
    }
    return result;
}
