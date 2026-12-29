// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x33c850 ConditionFunctions::HasParentRelationship
// CI hash: 0x33c850 ?HasParentRelationship@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none
#include "ConditionFunctions_33c850.h"

// Clears the result, then sets it to 1 when the calling actor's base and the base of the reference passed as the
// first parameter have a relationship whose first member is the calling actor's base. When the console mode is on, a
// message naming both references says the calling actor is the parent when the result is non-zero, the child when
// there is a relationship, and otherwise that there is none. Nothing else happens without an actor or the parameter.
// Always returns true.
bool ConditionFunctions::HasParentRelationship(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && a_param1) {
        TESObjectREFR* const   other = static_cast<TESObjectREFR*>(a_param1);
        TESNPC* const          actorBase = static_cast<TESNPC*>(actor->data.objectReference);
        BGSRelationship* const relationship =
            BGSRelationship::GetRelationship(actorBase, static_cast<TESNPC*>(other->data.objectReference));
        if (relationship && relationship->npc1 == actorBase) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            if (std::fabs(a_result) > g_double1829418) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838de8, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            } else if (relationship) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838e00, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838e18, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            }
        }
    }
    return true;
}
