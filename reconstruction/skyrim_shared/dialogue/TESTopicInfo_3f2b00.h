// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources through TESForm_3f2180.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo, TESTopic, TESQuest, ConditionCheckParams, TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, TESTopicInfo::data, TOPIC_INFO_DATA, TOPIC_INFO_DATA::flags, timeUntilReset, TESTopicInfo::fileOffset, TESForm::IsDeleted, a_actionRef, a_targetRef, actionRef, targetRef, quest, questStartEvent, unk20, unk28, packageDataList, head, BGSStoryEvent, BGSPackageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::ownerQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESTopicInfo::Function3f2b00, IsSaidOnce, kDeletedBit, kSayOnceBit, ConditionCheckParams::ConditionCheckParams, a_quest, a_params, a_unk28Out: GUESS(low); the constructor in the library has no quest; bit 5 is the deleted flag in the library's record flags of the class
// TESForm, formFlags: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

class BGSStoryEvent;
class TESQuest;
struct BGSPackageDataList;
struct TESConditionItem;

// What a condition is evaluated against.
struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef, TESQuest* a_quest);  // callee at 0x4a6660

    TESObjectREFR*      actionRef;        // 00
    TESObjectREFR*      targetRef;        // 08
    TESQuest*           quest;            // 10
    BGSStoryEvent*      questStartEvent;  // 18
    void*               unk20;            // 20
    bool                unk28;            // 28
    BGSPackageDataList* packageDataList;  // 30
};
static_assert(sizeof(ConditionCheckParams) == 0x38, "ConditionCheckParams size");

// A list of conditions.
class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    TESConditionItem* head;  // 00
};

class TESQuest : public TESForm
{
public:
    std::uint64_t unk20[29];      // 020
    TESCondition  objConditions;  // 108
};
static_assert(offsetof(TESQuest, objConditions) == 0x108, "TESQuest::objConditions offset");

class TESTopic : public TESForm
{
public:
    std::uint64_t unk20[4];    // 20
    TESQuest*     ownerQuest;  // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "TESTopic::ownerQuest offset");

struct TOPIC_INFO_DATA
{
    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// One response of a dialogue topic.
class TESTopicInfo : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kSayOnceBit = 2;

    bool Function3f2b00(bool* a_unk28Out, TESObjectREFR* a_actionRef, TESObjectREFR* a_targetRef);  // compared: 0x3f2b00

    // Whether the data files took the info away.
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    // Whether the info is to be said only once.
    bool IsSaidOnce() const { return (data.flags >> kSayOnceBit) & 1; }

    TESTopic*       parentTopic;    // 20
    TESTopicInfo*   dataInfo;       // 28
    TESCondition    objConditions;  // 30
    std::uint16_t   infoIndex;      // 38
    bool            saidOnce;       // 3A
    std::uint8_t    favorLevel;     // 3B
    TOPIC_INFO_DATA data;           // 3C
    std::uint32_t   fileOffset;     // 40
};
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "parentTopic offset");
static_assert(offsetof(TESTopicInfo, saidOnce) == 0x3A, "saidOnce offset");
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "data offset");
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
