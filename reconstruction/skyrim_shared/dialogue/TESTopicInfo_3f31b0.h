// Source exposure: mixed (the pinned image listing; the sources that the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo, InfoList, InfoListMap, g_infoLists209df38, BSSimpleList, BSTHashMap: from TESTopicInfo_3f2f20.h, labelled there or in the headers it includes
// HasEntries, FindInfoList, EraseInfoList, a_list, a_map, a_info, result, hash, entry, found: GUESS(low)
#pragma once

#include <cstdint>

#include "TESTopicInfo_3f2f20.h"
#include "TESTopicInfo_3f4a40.h"

// noinline: own body at 0x3f4790; the image calls it out of line from this function
template <>
bool BSSimpleList<TESTopicInfo*>::IsEmpty() const;  // callee at 0x3f4790

// Takes the list of an info out of the map; false when there is none.
bool EraseInfoList(InfoListMap& a_map, const TESTopicInfo* const& a_info);  // callee at 0x3f5740

// Whether there is still something in the list. Inferred: that the test is a helper with a return for each answer.
inline bool HasEntries(const InfoList* a_list)
{
    if (a_list->IsEmpty()) {
        return false;
    }
    return true;
}

// The list that is kept for an info, or null.
inline InfoList* FindInfoList(const InfoListMap& a_map, const TESTopicInfo* a_info)
{
    InfoList*           result = nullptr;
    const std::uint32_t hash = InfoListMap::CalcHash(a_info);
    if (a_map._entries) {
        const InfoListMap::Entry* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (!entry->IsEmpty()) {
            bool found = false;
            do {
                if (entry->first == a_info) {
                    result = entry->second;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_map._sentinel);
        }
    }
    return result;
}
