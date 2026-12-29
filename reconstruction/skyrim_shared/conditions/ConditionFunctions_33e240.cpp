// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33e240 ConditionFunctions::GetInSharedCrimeFaction
// CI hash: 0x33e240 ?GetInSharedCrimeFaction@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: GetInSharedCrimeFaction, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404d0000_6_o2.cpp (CC0-1.0)
#include "ConditionFunctions_33e240.h"

// Sets the result to one when the calling actor belongs to a faction that shares crimes with the crime faction of the
// reference given as first parameter, otherwise to zero. In console mode the outcome is printed with both names.
// Always succeeds.
bool ConditionFunctions::GetInSharedCrimeFaction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    TESObjectREFR* const other = static_cast<TESObjectREFR*>(a_param1);
    if (!a_thisObj || !other) {
        return true;
    }
    Actor* const actor = a_thisObj->AsActor();
    if (!actor) {
        return true;
    }
    if (actor->IsInSharedCrimeFaction(other->GetCrimeFaction())) {
        a_result = 1.0;
        if (Script_tls_0x600) {
            ConsoleLog* const log = ConsoleLog::GetSingleton();
            log->Function90f1b0(g_format1839790, actor->GetFullName(), other->GetFullName());
        }
    } else if (Script_tls_0x600) {
        ConsoleLog* const log = ConsoleLog::GetSingleton();
        log->Function90f1b0(g_format18397c0, actor->GetFullName(), other->GetFullName());
    }
    return true;
}
