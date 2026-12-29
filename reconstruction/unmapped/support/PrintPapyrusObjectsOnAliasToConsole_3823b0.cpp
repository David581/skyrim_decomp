// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, except the adapted body
// Adapted bodies: PrintPapyrusObjectsOnAliasToConsole::Visit, from its look-alike 0x3825e0 (unmapped/support/PrintPapyrusObjectsOnMagicEffectToConsole.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3823b0 PrintPapyrusObjectsOnAliasToConsole::Visit
// CI hash: 0x3823b0 ?Visit@PrintPapyrusObjectsOnAliasToConsole@@UEAAHPEAVBGSRefAlias@@@Z
#include "PrintPapyrusObjectsOnAliasToConsole_3823b0.h"

// Prints an alias with the name and form ID of its quest, the update intervals registered for it, and the scripts
// attached to it or a line that there are none. Returns 1 so that the caller goes on with the next alias.
int PrintPapyrusObjectsOnAliasToConsole::Visit(BGSRefAlias* a_alias)
{
    const TESQuest* const quest = a_alias->owningQuest;
    BSFixedString         questName(g_nullQuest18402b0);
    std::uint32_t         questID = 0;
    if (quest) {
        questName = BSFixedString(quest->GetFormEditorID());
        questID = quest->formID;
    }
    Line_3825e0 line;
    line.Format(g_formatAlias18402c0, a_alias->aliasName.value, questName.value, questID);
    logOutput->Function90f1b0(line.QString());
    const auto handle = manager->GetObjectHandlePolicy()->GetHandleForObject(kRefAliasType, a_alias);
    float      interval = 0.0f;
    if (stats->GetRealTimeUpdateInterval(handle, interval)) {
        logOutput->Function90f1b0(g_formatRealTime18402f0, interval);
    }
    if (stats->GetGameTimeUpdateInterval(handle, interval)) {
        logOutput->Function90f1b0(g_formatGameTime1840320, interval);
    }
    ScriptList_3825e0 visitor(manager);
    manager->ForEachBoundObject(handle, visitor);
    if (!visitor.found) {
        logOutput->Function90f1b0(g_noneFound1840358);
    }
    return 1;
}
