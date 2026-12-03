// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3f1340 TESTopicInfo::~TESTopicInfo
// Adapted bodies: none taken; the destructor body resembles the sibling body cited below (CC0-1.0), which was not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:1044
#include "TESTopicInfo_3f1340.h"

TESTopicInfo::~TESTopicInfo()
{
    ClearData();
}
