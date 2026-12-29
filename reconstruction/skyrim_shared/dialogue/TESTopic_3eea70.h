// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of SortTopics: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SortTopics, AddTopicToSortedList, QuickSortTopicCompareByPriority, abSortByPriority, apTopicList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QuickSortTopicCompare: CRASHLOGGER_PDB(59818@2026.10.24); the sibling above has the same name
// TESDataHandler, TESDataHandler::formArrays: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; skyrim_shared/forms/TESDataHandler_1b6290.h types the lists otherwise than the merged sort takes them
// a_topic, a_node, RemoveTopic, kTopicFormType, TESDataHandler::unk000, g_dataHandler219ded8: GUESS(low)
// TESTopic, CompareTopics: from skyrim_shared/dialogue/TESTopic_3ee9b0.h; BSSimpleList: from bscore/BSSimpleList.h; Function1c5400, Item1c5400: from unmapped/support/FreeFunction_1c5400.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "skyrim_shared/dialogue/TESTopic_3ee9b0.h"
#include "unmapped/support/FreeFunction_1c5400.h"

// The game's lists of loaded forms; partial view, one list for every form type.
class TESDataHandler
{
public:
    static constexpr std::uint32_t kTopicFormType = 75;

    std::uint64_t                                 unk000[2];        // 000
    BSTArray<Item1c5400*, BSTArrayHeapAllocator> formArrays[138];  // 010
};

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Order of two topics for the sort of the whole list: by priority, then by editor ID.
int QuickSortTopicCompareByPriority(Item1c5400* apTopic1, Item1c5400* apTopic2);  // callee at 0x3f0690

// Order of two topics for the sort of the whole list: by editor ID.
int QuickSortTopicCompare(Item1c5400* apTopic1, Item1c5400* apTopic2);  // callee at 0x3f0640

// Sorts the given list of topics, or every loaded topic when there is no list.
void SortTopics(bool abSortByPriority, BSSimpleList<TESTopic*>* apTopicList);  // compared: 0x3eea70
