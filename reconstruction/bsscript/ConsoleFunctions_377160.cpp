// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x377160 ConsoleFunctions::MoveToQuestTarget
// CI hash: 0x377160 ?MoveToQuestTarget@ConsoleFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
#include "ConsoleFunctions_377160.h"

// Moves the player to the current target of the given quest that has the given index, the first one by default.
bool ConsoleFunctions::MoveToQuestTarget(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                         std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest*    quest = nullptr;
    std::int32_t index = 1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &index)) {
        return false;
    }
    if (quest) {
        QuestTargetArray* targets;
        if (g_player3230778->Function74ae00(quest, targets) && targets && targets->size) {
            if (index > 0 && index <= static_cast<std::int32_t>(targets->size)) {
                TESQuestTarget** const items = targets->data;
                TargetRefPointer target(items[static_cast<std::uint32_t>(index - 1)]->GetTargetReference(true, quest));
                if (target) {
                    g_player3230778->Function3595b0(target.get(), 0.0F, 0.0F, 0.0F);
                }
            } else {
                g_31dfb70->Function90f1b0(g_format18416e8, targets->size);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format1841720);
        }
    }
    return true;
}
