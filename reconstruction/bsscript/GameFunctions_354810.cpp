// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x354810 GameFunctions::UpdateQuestInstanceGlobal
// CI hash: 0x354810 ?UpdateQuestInstanceGlobal@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: UpdateQuestInstanceGlobal, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_8_o2.cpp (CC0-1.0)
#include "GameFunctions_354810.h"

// Reads a quest and a global variable and updates the global's value in the quest's current instance. The result is
// one when that worked. In console mode the quest, its instance and the new value are printed, or a failure
// message. Returns false only when parsing fails.
bool GameFunctions::UpdateQuestInstanceGlobal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                              std::uint32_t& a_opcodeOffsetPtr)
{
    bool result = true;
    a_result = 0.0;
    TESQuest*  quest = nullptr;
    TESGlobal* global = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &global)) {
        result = false;
    } else if (quest && quest->UpdateCurrentInstanceGlobal(global)) {
        a_result = 1.0;
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format183ee60, quest->GetFormEditorID(), quest->GetCurrentInstanceID(),
                                                       global->GetFormEditorID(), global->GetValue());
        }
    } else if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format183ee78);
    }
    return result;
}
