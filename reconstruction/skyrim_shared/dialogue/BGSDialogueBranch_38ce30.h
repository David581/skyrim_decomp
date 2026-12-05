// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSDialogueBranch, BGSDialogueBranch::GetContainsDialogueOfSubtype: CRASHLOGGER_PDB(59818@2026.10.24)
// BranchQuest38ce30, BranchQuest38ce30::GetTopicList38ce30, TopicList38ce30, TopicEntry38ce30, quest28, subtype32, data, capacity, size, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TopicEntry38ce30
{
    std::uint8_t  unk00[0x32];
    std::uint16_t subtype32;
};

struct TopicList38ce30
{
    TopicEntry38ce30** data;
    std::uint32_t      capacity;
    std::uint32_t      pad0C;
    std::uint32_t      size;
};

class BGSDialogueBranch;

class BranchQuest38ce30
{
public:
    TopicList38ce30* GetTopicList38ce30(std::uint32_t mode, BGSDialogueBranch* branch);
};

class BGSDialogueBranch
{
public:
    bool GetContainsDialogueOfSubtype(std::uint32_t subtype);

    std::uint8_t       unk00[0x28];
    BranchQuest38ce30* quest28;
};
static_assert(offsetof(BGSDialogueBranch, quest28) == 0x28, "BGSDialogueBranch::quest28 offset");
