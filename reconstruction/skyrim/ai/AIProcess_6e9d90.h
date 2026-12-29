// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the parts of the dialogue follow the merged skyrim_shared/refs/TESObjectREFR_2e0660.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessGreet: from skyrim/ai/AIProcess_6f4820.h, labelled there
// DialogueItem_6e9d90, refCount, responses, currentResponse, info, topic, quest, speaker, extraData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetFormID, formID, formType, kActorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateDialogueItem, FirstResponse, RunResult, Function300c30, Function300c60, TOPIC_INFO_RESULT_SCRIPT, dialogueItemTarget: from skyrim_shared/refs/TESObjectREFR_2e0660.h, labelled there
// TESForm_6e9d90, TESObjectREFR_6e9d90, Actor_6e9d90, TESTopic_6e9d90, ResponseNode_6e9d90, item, next, HighProcessData_6e9d90, CurrentResponse5ec790, GetDialogueItemTarget, Function70a780, Function6a1d70, Function6a1e50, SlotNN, unkNN, topic128, kDialogueContext, g_invalidHandle219e55c, a_formID, a_active, a_list, a_info, a_parent, a_speaker, a_target, a_type, a_force, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_6e9d90;
class TESObjectREFR_6e9d90;
class TESTopic_6e9d90;
class TESTopicInfo;

// A form of the game's data.
class TESForm_6e9d90
{
public:
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm_6e9d90();  // 00

    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm_6e9d90) == 0x20, "TESForm_6e9d90 size");

// Which of the result scripts of a topic's answer to run.
enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN,
    TOPIC_INFO_RESULT_SCRIPT_END
};

// The answers of a dialogue item, in a list whose first node is part of the item.
struct ResponseNode_6e9d90
{
    void*                item;  // 00
    ResponseNode_6e9d90* next;  // 08
};

// One thing that a speaker is about to say. The merged TESObjectREFR_2e0660.h leaves most members open, and AIProcess_6fc830.h lacks the functions.
class DialogueItem_6e9d90
{
public:
    ~DialogueItem_6e9d90();                                                // callee at 0x5ec640
    void  FirstResponse();                                          // callee at 0x5ec750
    void* CurrentResponse5ec790() const;                            // callee at 0x5ec790
    void  RunResult(TOPIC_INFO_RESULT_SCRIPT a_type, bool a_force);  // callee at 0x5ec7b0

    std::uint32_t         refCount;         // 00
    ResponseNode_6e9d90   responses;        // 08
    ResponseNode_6e9d90*  currentResponse;  // 18
    TESTopicInfo*         info;             // 20
    TESTopic_6e9d90*      topic;            // 28
    void*                 quest;            // 30
    TESObjectREFR_6e9d90* speaker;          // 38
    void*                 extraData;        // 40
};
static_assert(sizeof(DialogueItem_6e9d90) == 0x48, "DialogueItem_6e9d90 size");

class TESObjectREFR_6e9d90;

// A topic of conversation.
class TESTopic_6e9d90
{
public:
    DialogueItem_6e9d90* CreateDialogueItem(TESObjectREFR_6e9d90* a_speaker, TESObjectREFR_6e9d90* a_target, TESTopicInfo* a_info, TESTopic_6e9d90* a_parent, void* a_list);  // callee at 0x3ef230
};

// Anything that is placed in the world.
class TESObjectREFR_6e9d90 : public TESForm_6e9d90, public BSHandleRefObject
{
public:
    virtual void Slot01();                                  // 01
    virtual void Slot02();                                  // 02
    virtual void Slot03();                                  // 03
    virtual void Slot04();                                  // 04
    virtual void Slot05();                                  // 05
    virtual void Slot06();                                  // 06
    virtual void Slot07();                                  // 07
    virtual void Slot08();                                  // 08
    virtual void Slot09();                                  // 09
    virtual void Slot0A();                                  // 0A
    virtual void Slot0B();                                  // 0B
    virtual void Slot0C();                                  // 0C
    virtual void Slot0D();                                  // 0D
    virtual void Slot0E();                                  // 0E
    virtual void Slot0F();                                  // 0F
    virtual void Slot10();                                  // 10
    virtual void Slot11();                                  // 11
    virtual void Slot12();                                  // 12
    virtual void Slot13();                                  // 13
    virtual void Slot14();                                  // 14
    virtual void Slot15();                                  // 15
    virtual void Slot16();                                  // 16
    virtual void Slot17();                                  // 17
    virtual void Slot18();                                  // 18
    virtual void Slot19();                                  // 19
    virtual void Slot1A();                                  // 1A
    virtual void Slot1B();                                  // 1B
    virtual void Slot1C();                                  // 1C
    virtual void Slot1D();                                  // 1D
    virtual void Slot1E();                                  // 1E
    virtual void Slot1F();                                  // 1F
    virtual void Slot20();                                  // 20
    virtual void Slot21();                                  // 21
    virtual void Slot22();                                  // 22
    virtual void Slot23();                                  // 23
    virtual void Slot24();                                  // 24
    virtual void Slot25();                                  // 25
    virtual void Slot26();                                  // 26
    virtual void Slot27();                                  // 27
    virtual void Slot28();                                  // 28
    virtual void Slot29();                                  // 29
    virtual void Slot2A();                                  // 2A
    virtual void Slot2B();                                  // 2B
    virtual void Slot2C();                                  // 2C
    virtual void Slot2D();                                  // 2D
    virtual void Slot2E();                                  // 2E
    virtual void Slot2F();                                  // 2F
    virtual void Slot30();                                  // 30
    virtual void Slot31();                                  // 31
    virtual void Slot32();                                  // 32
    virtual void Slot33();                                  // 33
    virtual void Slot34();                                  // 34
    virtual void Slot35();                                  // 35
    virtual void Slot36();                                  // 36
    virtual void Slot37();                                  // 37
    virtual void Slot38();                                  // 38
    virtual void Slot39();                                  // 39
    virtual void Slot3A();                                  // 3A
    virtual void Slot3B();                                  // 3B
    virtual void Slot3C();                                  // 3C
    virtual void Slot3D();                                  // 3D
    virtual void Slot3E();                                  // 3E
    virtual void Slot3F();                                  // 3F
    virtual void Slot40();                                  // 40

    // This reference as an actor, or nothing when it is another kind of reference.
    Actor_6e9d90* AsActor();

    void Function300c30(DialogueItem_6e9d90* a_item);  // callee at 0x300c30
    void Function300c60(TESTopic_6e9d90* a_topic);     // callee at 0x300c60

    std::uint8_t unk30[0xD0];  // 30
};

class Actor_6e9d90 : public TESObjectREFR_6e9d90
{
public:
    // Whom the actor talks to.
    BSPointerHandle<TESObjectREFR_6e9d90> GetDialogueItemTarget() const { return dialogueItemTarget; }

    BSPointerHandle<TESObjectREFR_6e9d90> dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor_6e9d90, dialogueItemTarget) == 0x100, "Actor_6e9d90::dialogueItemTarget offset");

inline Actor_6e9d90* TESObjectREFR_6e9d90::AsActor()
{
    return formType == kActorType ? static_cast<Actor_6e9d90*>(this) : nullptr;
}

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Both look the form up by its number. The number is passed 64 bits wide, as the merged units of the two functions take it.
void Function6a1d70(std::uint64_t a_formID, bool a_active);  // callee at 0x6a1d70
void Function6a1e50(std::uint64_t a_formID, bool a_active);  // callee at 0x6a1e50

struct HighProcessData_6e9d90;

constexpr std::uint32_t kDialogueContext = 0x75;

// The part of an actor that runs its packages.
class AIProcess
{
public:
    // Says a line of a topic.
    bool ProcessGreet(Actor_6e9d90* a_actor, TESTopic_6e9d90* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // compared: 0x6e9d90
    // The same for an actor that is close enough to have the data of a high process.
    bool Function70a780(Actor_6e9d90* a_actor, TESTopic_6e9d90* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x70a780

    std::uint64_t           unk00[2];     // 000
    HighProcessData_6e9d90* high;         // 010
    std::uint64_t           unk18[0x22];  // 018
    TESTopic_6e9d90*               topic128;     // 128
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
static_assert(offsetof(AIProcess, topic128) == 0x128, "AIProcess::topic128 offset");
