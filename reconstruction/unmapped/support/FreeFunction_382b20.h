// Source exposure: mixed (community headers and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the topic class comes from skyrim_shared/dialogue/TESTopic_3ee370.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, TESTopicInfo, topicInfos, numTopicInfos: from skyrim_shared/dialogue/TESTopic_3ee370.h, labelled there; the one caller, 0x377fa0 (ConsoleFunc::handler::ResetDialogueFlags), passes each form of one type list of the data handler
// ConsoleFunc::handler::ResetDialogueFlags: CRASHLOGGER_PDB(59818@2026.10.24); the caller at 0x377fa0
// Function382b20, Function382b00, a_topic, a_info: GUESS(low); 0x382b00 is compared in unmapped/support/Obj382b00.cpp and calls TESTopicInfo::ResetSaidOnceFlags
#pragma once

#include <cstdint>

#include "../../skyrim_shared/dialogue/TESTopic_3ee370.h"

std::uint32_t Function382b00(TESTopicInfo* a_info);  // compared callee: 0x382b00

std::uint32_t Function382b20(TESTopic* a_topic);  // compared: 0x382b20
