// Source exposure: mixed (the pinned image listing; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f31b0 TESTopicInfo::Function3f31b0
// Adapted bodies: FindInfoList from skyrim_shared/forms/Owner3f4a40.cpp
#include "TESTopicInfo_3f31b0.h"

// Drops the list of infos that is kept for this one: empties it entry by entry, looking it up again each time, deletes it and
// takes it out of the map.
void TESTopicInfo::Function3f31b0()
{
    InfoList* list = Function3f4a40();
    if (list) {
        while (HasEntries(list)) {
            FindInfoList(g_infoLists209df38, this)->RemoveHead(nullptr, nullptr);
        }
        delete list;
    }
    EraseInfoList(g_infoLists209df38, this);
}
