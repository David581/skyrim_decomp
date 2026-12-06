// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo, TESForm, BaseFormComponent, TESTopic: EXE_RTTI
// TESTopicInfo::ClearData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCondition, head, sourceFiles, formFlags, formID, inGameFormFlags, formType, parentTopic, dataInfo, objConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::~TESCondition, TESTopicInfo::~TESTopicInfo, TESForm::~TESForm, BaseFormComponent::~BaseFormComponent: EXE_RTTI; a destructor takes its class name
// TESConditionItem, unk1B, unk1C: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/testopicinfo.cpp:1044 (resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class TESTopic;
struct TESConditionItem;

class TESCondition
{
public:
    ~TESCondition();

    TESConditionItem* head;  // 0
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

class TESTopicInfo : public TESForm
{
public:
    ~TESTopicInfo() override;  // compared: 0x3f1340

    void ClearData();

    TESTopic*     parentTopic;    // 20
    TESTopicInfo* dataInfo;       // 28
    TESCondition  objConditions;  // 30
};
