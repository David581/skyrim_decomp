// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, TESFullName, DIALOGUE_DATA, data, fullName, topicFlags, type, subtype, priorityAndJournalIndex, ownerBranch, ownerQuest, TESTopicInfo, parentTopic: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::GetFullNameLength, TESFullName::GetFullName, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "BGSBaseAlias.h"

class BGSDialogueBranch;

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;
    virtual const char* GetFullName() const;

    BSFixedString fullName;
};

struct DIALOGUE_DATA
{
    std::uint8_t topicFlags;
    std::uint8_t type;
    std::uint16_t subtype;
};

class TESTopic : public TESForm, public TESFullName
{
public:
    DIALOGUE_DATA data;                     // 30
    std::uint32_t priorityAndJournalIndex;  // 34
    BGSDialogueBranch* ownerBranch;         // 38
    TESQuest* ownerQuest;                   // 40
};

class TESTopicInfo : public TESForm
{
public:
    TESTopic* parentTopic;
};
