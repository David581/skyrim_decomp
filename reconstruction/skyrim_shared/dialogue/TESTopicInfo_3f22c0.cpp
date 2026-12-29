// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; FNV sibling, names only; the sources that the included headers name).
// Code origin: the info list helpers and Function3f31b0 in the header are adapted from this project's merged unit skyrim_shared/dialogue/TESTopicInfo_3f31b0.{h,cpp}; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f22c0 TESTopicInfo::ClearData
// CI hash: 0x3f22c0 ?ClearData@TESTopicInfo@@UEAAXXZ
// Adapted bodies: HasEntries, FindInfoList and TESTopicInfo::Function3f31b0, from skyrim_shared/dialogue/TESTopicInfo_3f31b0.h and TESTopicInfo_3f31b0.cpp (MIT); IsTemporary, from skyrim_shared/forms/TESForm_2e1810.h (MIT); FindInfoList there follows skyrim_shared/forms/Owner3f4a40.cpp
#include "TESTopicInfo_3f22c0.h"

// Lets go of what the info holds. A temporary info only loses its link; any other one also leaves its topic, deletes its
// conditions, the loaded responses and the list of infos that is kept for it.
void TESTopicInfo::ClearData()
{
    if (!IsTemporary()) {
        if (infoIndex != kNoIndex && parentTopic) {
            parentTopic->Function3ee750(this);
        }
        objConditions.ClearAllConditions();
        Function3f3710();
        Function3f31b0();
    }
    EraseInfoLink(g_infoLinks209dfe0, this);
    g_responseInfo31e0a30 = nullptr;
}
