// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorKnowledge: EXE_RTTI
// middleLow, middleHigh, high, HighProcessData, knowledgeArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6ffbe0, ActorKnowledge::Function7c4090, KnowledgeEntry, KnowledgeEntry::formID, KnowledgeEntry::pad04, KnowledgeEntry::knowledge, KnowledgeArray, KnowledgeArray::data, capacity, pad0C, size, pad14, HighProcessData::pad000: GUESS(low)
#pragma once

#include <cstdint>

class ActorKnowledge
{
public:
    void Function7c4090();
};

// One (form id, knowledge) pair of the high process's knowledge list.
struct KnowledgeEntry
{
    std::uint32_t   formID;     // 00
    std::uint32_t   pad04;      // 04
    ActorKnowledge* knowledge;  // 08
};

struct KnowledgeArray
{
    KnowledgeEntry* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   pad0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   pad14;     // 14
};

struct HighProcessData
{
    std::uint8_t   pad000[0x220];   // 000
    KnowledgeArray knowledgeArray;  // 220
};

class ActorProcess
{
public:
    void Function6ffbe0();  // compared: 0x6ffbe0

    void*            middleLow;   // 00
    void*            middleHigh;  // 08
    HighProcessData* high;        // 10
};
