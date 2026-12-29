// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x366830 GameFunctions::SetRelationshipRank
// CI hash: 0x366830 ?SetRelationshipRank@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: SetRelationshipRank, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_a_o2.cpp (CC0-1.0)
#include "GameFunctions_366830.h"

// Reads another actor and a rank and gives the base characters of the calling actor and of that actor the matching
// relationship level. When the level changed, the story manager is told the old and the new rank. Returns false
// only when an actor calls this without naming the other one.
bool GameFunctions::SetRelationshipRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    bool         result = true;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        Actor*        target = nullptr;
        std::int32_t  rank = 0;
        TESNPC* const npc = actor->GetActorBase();
        Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &target, &rank);
        if (target) {
            TESNPC* const                             targetNPC = target->GetActorBase();
            const BGSRelationship::RELATIONSHIP_LEVEL newLevel = BGSRelationship::NumericValueToRelationship(rank);
            if (newLevel < BGSRelationship::kLevelCount) {
                const BGSRelationship::RELATIONSHIP_LEVEL oldLevel = BGSRelationship::GetRelationshipLevel(npc, targetNPC);
                BGSRelationship::SetRelationshipLevel(npc, targetNPC, newLevel);
                actor->ClearCachedFactionFightReaction(target);
                if (newLevel != oldLevel) {
                    const BGSRelationshipChangeRankEvent event(actor, target, g_rankMap209a548[oldLevel], g_rankMap209a548[newLevel]);
                    BGSStoryEventManager::GetSingleton()->AddEvent(event);
                }
            }
        } else {
            result = false;
        }
    }
    return result;
}
