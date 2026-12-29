// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through the included merged headers).
// Code origin: original reconstruction from the pinned image listing; the script values, the movie and the text class come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a29d0 Journal_QuestsTab::AddObjective9a29d0
// CI hash: 0x9a29d0 ?AddObjective9a29d0@Journal_QuestsTab@@QEAAXAEBUBGSInstancedQuestObjective@@AEAVGFxValue@@@Z
#include "Journal_QuestsTab_9a29d0.h"

// Appends an entry for the quest instance that an objective belongs to.
void Journal_QuestsTab::AddObjective9a29d0(const BGSInstancedQuestObjective& a_objective, GFxValue& a_list)
{
    const TESQuest* const quest = a_objective.objective->ownerQuest;
    GFxValue              entry;
    GFxValue              value;
    view->CreateObject(&entry);

    BSString name(quest->name.GetFullName());
    ReplaceTags399c40(&name, quest, a_objective.instanceID);
    Translate116f100(view, &value, name.c_str());
    entry.SetMember(g_textName18eecd4, value);
    value = quest->formID;
    entry.SetMember(g_formIDName1987fc8, value);
    value = a_objective.instanceID;
    entry.SetMember(g_instanceName1987fd0, value);
    value = quest->IsActive3d0720() && quest->GetCurrentInstanceID() == a_objective.instanceID;
    entry.SetMember(g_activeName1987fdc, value);
    value = quest->IsCompleted() || quest->GetCurrentInstanceID() != a_objective.instanceID ? 1.0 : 0.0;
    entry.SetMember(g_completedName1987fe8, value);
    value = static_cast<double>(quest->data.questType);
    entry.SetMember(g_typeName19739bc, value);
    a_list.PushBack(entry);
}
