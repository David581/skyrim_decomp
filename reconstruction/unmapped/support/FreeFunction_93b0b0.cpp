// Source exposure: mixed (pinned image listing; CrashLogger PDB names; bscore/BSTHashMap_1200650.h iterator).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93b0b0 Function93b0b0
// Adapted bodies: QuestTable_93b0b0 begin, end and iterator step follow the iterator in bscore/BSTHashMap_1200650.h
#include "FreeFunction_93b0b0.h"

// Adds a marker for each usable target of the listed quests, while markers are shown and there is room.
std::uint32_t Function93b0b0(QuestTable_93b0b0* table, MarkerList_93b0b0* markers)
{
    for (QuestEntry_93b0b0& entry : *table) {
        TargetArray_93b0b0* targets = entry.value;
        for (TargetIterator_93b0b0 it = targets->begin(); g_showQuestMarkers_93b0b0 && markers->storage.count < 16 && it != targets->end(); ++it) {
            if (entry.key->IsRunning() && (*it)->FindReferenceHandle(nullptr, entry.key).IsUsable() && (*it)->primary.Passes()) {
                if (((*it)->secondary.size != 0 || (*it)->primary.size != 0) && (g_allowAllQuestTypes_93b0b0 || entry.key->type != 6)) {
                    const std::uint32_t priority = (*it)->secondary.size == 0 ? g_primaryOnlyPriority_93b0b0 : g_secondaryPriority_93b0b0;
                    AddMarker_93b0b0(markers, markers, &markers->storage, (*it)->FindTrackingHandle(entry.key), priority);
                }
            }
        }
    }
    return 1;
}
