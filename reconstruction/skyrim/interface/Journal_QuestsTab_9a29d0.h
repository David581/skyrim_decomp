// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through the included merged headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the script values, the movie and the text class come from the included headers.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00660000_o2.cpp:23778 resembles TESQuest::IsCompleted (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_6_o2.cpp:413 resembles TESQuest::IsCompleted (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Journal_QuestsTab, TESQuest, BGSQuestObjective, TESFullName: EXE_RTTI STANDIN; only the members read here are declared
// BGSInstancedQuestObjective, objective, instanceID, ownerQuest, formID, currentInstanceID, GetCurrentInstanceID, IsCompleted, data, questDelayTime, flags, priority, questType, kCompleted, view, GetFullName, GFxMovieView, CreateObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddObjective9a29d0, IsActive3d0720, ReplaceTags399c40, Translate116f100, g_*Name globals, unk* fields, a_* parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/GFxValue_9187f0.h"

// The names of the members a list entry has.
extern const char g_textName18eecd4[];       // data at 0x18eecd4
extern const char g_formIDName1987fc8[];     // data at 0x1987fc8
extern const char g_instanceName1987fd0[];   // data at 0x1987fd0
extern const char g_activeName1987fdc[];     // data at 0x1987fdc
extern const char g_completedName1987fe8[];  // data at 0x1987fe8
extern const char g_typeName19739bc[];       // data at 0x19739bc

// The movie of a menu; most slots are listed by number only.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void CreateObject(GFxValue* a_value, const char* a_className = nullptr, const GFxValue* a_args = nullptr, std::uint32_t a_numArgs = 0);  // 0D
};

class TESFullName
{
public:
    virtual ~TESFullName();                    // 00
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual const char* GetFullName() const;   // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct QuestData
{
    float         questDelayTime;  // 00
    std::uint16_t flags;           // 04
    std::int8_t   priority;        // 06
    std::uint8_t  questType;       // 07
};
static_assert(sizeof(QuestData) == 0x8, "QuestData size");

class TESQuest
{
public:
    static constexpr std::uint16_t kCompleted = 1 << 1;

    // Whether the player follows the quest.
    bool IsActive3d0720() const;  // callee at 0x3d0720

    bool IsCompleted() const { return (data.flags & kCompleted) != 0; }

    std::uint32_t GetCurrentInstanceID() const { return currentInstanceID; }

    std::uint8_t  unk00[0x14];        // 00
    std::uint32_t formID;             // 14
    std::uint8_t  unk18[0x10];        // 18
    TESFullName   name;               // 28
    std::uint8_t  unk38[0x18];        // 38
    std::uint32_t currentInstanceID;  // 50
    std::uint8_t  unk54[0x84];        // 54
    QuestData     data;               // D8
};
static_assert(offsetof(TESQuest, formID) == 0x14, "TESQuest::formID offset");
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");

class BGSQuestObjective
{
public:
    const char* displayText;  // 00
    TESQuest*   ownerQuest;   // 08
};

struct BGSInstancedQuestObjective
{
    BGSQuestObjective* objective;   // 00
    std::uint32_t      instanceID;  // 08
};

// Puts the names that belong to one instance of a quest into a text.
void ReplaceTags399c40(BSString* a_text, const TESQuest* a_quest, std::uint32_t a_instanceID);  // callee at 0x399c40

// Makes a script text out of a text, translated where the movie knows a translation.
void Translate116f100(GFxMovieView* a_movie, GFxValue* a_value, const char* a_text);  // callee at 0x116f100

// The journal page that lists the quests.
class Journal_QuestsTab
{
public:
    void AddObjective9a29d0(const BGSInstancedQuestObjective& a_objective, GFxValue& a_list);  // compared: 0x9a29d0

    std::uint8_t  unk00[0x10];  // 00
    GFxMovieView* view;         // 10
};
static_assert(offsetof(Journal_QuestsTab, view) == 0x10, "Journal_QuestsTab::view offset");
