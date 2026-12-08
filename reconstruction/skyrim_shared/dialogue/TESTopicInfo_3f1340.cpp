// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f1340 TESTopicInfo::~TESTopicInfo
// Adapted bodies: none known. The origin check reports TESTopicInfo::~TESTopicInfo as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:1044 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:1044 (TESTopicInfo::~TESTopicInfo resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESTopicInfo_3f1340.h"

TESTopicInfo::~TESTopicInfo()
{
    ClearData();
}
