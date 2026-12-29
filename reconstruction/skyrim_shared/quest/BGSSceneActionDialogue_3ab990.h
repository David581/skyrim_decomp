// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of BGSSceneActionDialogue::UpdateAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneAction, BGSSceneActionDialogue, BGSScene, TESForm, TESObjectREFR, Actor, TESQuest, TESTopic: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code needs
// BGSSceneAction::LoadSceneAction, BGSSceneAction::Unk_02, BGSSceneAction::Unk_03, BGSSceneAction::ClearFlags, BGSSceneAction::Loops, BGSSceneAction::FacesTarget, BGSSceneAction::GetType, BGSSceneAction::Unk_08, BGSSceneAction::LoadBuffer, BGSSceneAction::Unk_0A, BGSSceneAction::Unk_0B, BGSSceneAction::Unk_0C, BGSSceneAction::Unk_0D, BGSSceneAction::GetEmotionType, BGSSceneAction::GetEmotionValue, BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::unk14, BGSSceneAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneActionDialogue::topic, BGSSceneActionDialogue::headtrackActorID, BGSSceneActionDialogue::loopingMax, BGSSceneActionDialogue::loopingMin, BGSSceneActionDialogue::emotionType, BGSSceneActionDialogue::emotionValue, BGSSceneActionDialogue::unk34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::phases, BGSScene::actors, BGSScene::actorFlags, BGSScene::actorProgressionFlags, BGSScene::actions, BGSScene::parentQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formID, TESForm::formType, Actor::currentProcess, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::IsDead, TESQuest::CreateRefHandleByAliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneAction::StartAction, BGSSceneAction::EndAction, BGSSceneAction::UpdateAction, TESTopic::GetMatchingInfo, ActorProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::Function6acdc0, Actor::Function6a02f0, Actor::unk27C, g_modelLoader219e5e8: GUESS(low); as merged units name them
// Actor::GetProcessHeadtrackTarget, TESForm::unk18, TESForm::unk1B, TESForm::unk1C, kActorFormType, kActionStarted, kActionFlagBit14Shift, kDisabledFormFlagShift, BGSSceneActionDialogue::IsLineSaid, kHeadtrackDialogue, TESForm::FormSlot01 to TESForm::FormSlot3A, TESObjectREFR::RefrSlot, Actor::unk, a_scene: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_o2.cpp:58 resembles TESObjectREFR::IsDisabled (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// TESForm::FormSlot02, TESForm::FormSlot03, TESForm::FormSlot04, TESForm::FormSlot05, TESForm::FormSlot06, TESForm::FormSlot07, TESForm::FormSlot08, TESForm::FormSlot09, TESForm::FormSlot0A, TESForm::FormSlot0B, TESForm::FormSlot0C, TESForm::FormSlot0D, TESForm::FormSlot0E, TESForm::FormSlot0F, TESForm::FormSlot10, TESForm::FormSlot11, TESForm::FormSlot12, TESForm::FormSlot13, TESForm::FormSlot14, TESForm::FormSlot15, TESForm::FormSlot16, TESForm::FormSlot17, TESForm::FormSlot18, TESForm::FormSlot19, TESForm::FormSlot1A, TESForm::FormSlot1B, TESForm::FormSlot1C, TESForm::FormSlot1D, TESForm::FormSlot1E, TESForm::FormSlot1F, TESForm::FormSlot20, TESForm::FormSlot21, TESForm::FormSlot22, TESForm::FormSlot23, TESForm::FormSlot24, TESForm::FormSlot25, TESForm::FormSlot26, TESForm::FormSlot27, TESForm::FormSlot28, TESForm::FormSlot29, TESForm::FormSlot2A, TESForm::FormSlot2B, TESForm::FormSlot2C, TESForm::FormSlot2D, TESForm::FormSlot2E, TESForm::FormSlot2F, TESForm::FormSlot30, TESForm::FormSlot31, TESForm::FormSlot32, TESForm::FormSlot33, TESForm::FormSlot34, TESForm::FormSlot35, TESForm::FormSlot36, TESForm::FormSlot37, TESForm::FormSlot38, TESForm::FormSlot39, TESObjectREFR::RefrSlot3B, TESObjectREFR::RefrSlot3C, TESObjectREFR::RefrSlot3D, TESObjectREFR::RefrSlot3E, TESObjectREFR::RefrSlot3F, TESObjectREFR::RefrSlot41, TESObjectREFR::RefrSlot42, TESObjectREFR::RefrSlot43, TESObjectREFR::RefrSlot44, TESObjectREFR::RefrSlot45, TESObjectREFR::RefrSlot46, TESObjectREFR::RefrSlot47, TESObjectREFR::RefrSlot48, TESObjectREFR::RefrSlot49, TESObjectREFR::RefrSlot4A, TESObjectREFR::RefrSlot4B, TESObjectREFR::RefrSlot4C, TESObjectREFR::RefrSlot4D, TESObjectREFR::RefrSlot4E, TESObjectREFR::RefrSlot50, TESObjectREFR::RefrSlot51, TESObjectREFR::RefrSlot52, TESObjectREFR::RefrSlot53, TESObjectREFR::RefrSlot54, TESObjectREFR::RefrSlot55, TESObjectREFR::RefrSlot56, TESObjectREFR::RefrSlot57, TESObjectREFR::RefrSlot58, TESObjectREFR::RefrSlot59, TESObjectREFR::RefrSlot5A, TESObjectREFR::RefrSlot5B, TESObjectREFR::RefrSlot5C, TESObjectREFR::RefrSlot5D, TESObjectREFR::RefrSlot5E, TESObjectREFR::RefrSlot5F, TESObjectREFR::RefrSlot60, TESObjectREFR::RefrSlot61, TESObjectREFR::RefrSlot62, TESObjectREFR::RefrSlot63, TESObjectREFR::RefrSlot64, TESObjectREFR::RefrSlot65, TESObjectREFR::RefrSlot66, TESObjectREFR::RefrSlot67, TESObjectREFR::RefrSlot68, TESObjectREFR::RefrSlot69, TESObjectREFR::RefrSlot6A, TESObjectREFR::RefrSlot6B, TESObjectREFR::RefrSlot6C, TESObjectREFR::RefrSlot6D, TESObjectREFR::RefrSlot6E, TESObjectREFR::RefrSlot6F, TESObjectREFR::RefrSlot70, TESObjectREFR::RefrSlot71, TESObjectREFR::RefrSlot72, TESObjectREFR::RefrSlot73, TESObjectREFR::RefrSlot74, TESObjectREFR::RefrSlot75, TESObjectREFR::RefrSlot76, TESObjectREFR::RefrSlot77, TESObjectREFR::RefrSlot78, TESObjectREFR::RefrSlot79, TESObjectREFR::RefrSlot7A, TESObjectREFR::RefrSlot7B, TESObjectREFR::RefrSlot7C, TESObjectREFR::RefrSlot7D, TESObjectREFR::RefrSlot7E, TESObjectREFR::RefrSlot7F, TESObjectREFR::RefrSlot80, TESObjectREFR::RefrSlot81, TESObjectREFR::RefrSlot82, TESObjectREFR::RefrSlot83, TESObjectREFR::RefrSlot84, TESObjectREFR::RefrSlot85, TESObjectREFR::RefrSlot86, TESObjectREFR::RefrSlot87, TESObjectREFR::RefrSlot88, TESObjectREFR::RefrSlot89, TESObjectREFR::RefrSlot8A, TESObjectREFR::RefrSlot8B, TESObjectREFR::RefrSlot8C, TESObjectREFR::RefrSlot8D, TESObjectREFR::RefrSlot8E, TESObjectREFR::RefrSlot8F, TESObjectREFR::RefrSlot90, TESObjectREFR::RefrSlot91, TESObjectREFR::RefrSlot92, TESObjectREFR::RefrSlot93, TESObjectREFR::RefrSlot94, TESObjectREFR::RefrSlot95, TESObjectREFR::RefrSlot96, TESObjectREFR::RefrSlot97, TESObjectREFR::RefrSlot98: GUESS(low)
// TESForm::sourceFiles, TESTopicInfo, ObjectRefHandle, TESObjectREFR::IsDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsTalking, Actor::CalculateIsFacingActor, ModelLoader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::IsGreetingPlayer, ModelLoader::IsReferenceQueued, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::GetHeadtrackTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community class is AIProcess there and the call has no argument
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../refs/BSPointerHandleLookup.h"

class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class BGSScenePhase;
class TESFile;
class TESTopicInfo;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void FormSlot01();  // 01
    virtual void FormSlot02();  // 02
    virtual void FormSlot03();  // 03
    virtual void FormSlot04();  // 04
    virtual void FormSlot05();  // 05
    virtual void FormSlot06();  // 06
    virtual void FormSlot07();  // 07
    virtual void FormSlot08();  // 08
    virtual void FormSlot09();  // 09
    virtual void FormSlot0A();  // 0A
    virtual void FormSlot0B();  // 0B
    virtual void FormSlot0C();  // 0C
    virtual void FormSlot0D();  // 0D
    virtual void FormSlot0E();  // 0E
    virtual void FormSlot0F();  // 0F
    virtual void FormSlot10();  // 10
    virtual void FormSlot11();  // 11
    virtual void FormSlot12();  // 12
    virtual void FormSlot13();  // 13
    virtual void FormSlot14();  // 14
    virtual void FormSlot15();  // 15
    virtual void FormSlot16();  // 16
    virtual void FormSlot17();  // 17
    virtual void FormSlot18();  // 18
    virtual void FormSlot19();  // 19
    virtual void FormSlot1A();  // 1A
    virtual void FormSlot1B();  // 1B
    virtual void FormSlot1C();  // 1C
    virtual void FormSlot1D();  // 1D
    virtual void FormSlot1E();  // 1E
    virtual void FormSlot1F();  // 1F
    virtual void FormSlot20();  // 20
    virtual void FormSlot21();  // 21
    virtual void FormSlot22();  // 22
    virtual void FormSlot23();  // 23
    virtual void FormSlot24();  // 24
    virtual void FormSlot25();  // 25
    virtual void FormSlot26();  // 26
    virtual void FormSlot27();  // 27
    virtual void FormSlot28();  // 28
    virtual void FormSlot29();  // 29
    virtual void FormSlot2A();  // 2A
    virtual void FormSlot2B();  // 2B
    virtual void FormSlot2C();  // 2C
    virtual void FormSlot2D();  // 2D
    virtual void FormSlot2E();  // 2E
    virtual void FormSlot2F();  // 2F
    virtual void FormSlot30();  // 30
    virtual void FormSlot31();  // 31
    virtual void FormSlot32();  // 32
    virtual void FormSlot33();  // 33
    virtual void FormSlot34();  // 34
    virtual void FormSlot35();  // 35
    virtual void FormSlot36();  // 36
    virtual void FormSlot37();  // 37
    virtual void FormSlot38();  // 38
    virtual void FormSlot39();  // 39
    virtual void FormSlot3A();  // 3A

    void* sourceFiles;        // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t formType;    // 1A
    std::uint8_t unk1B;       // 1B
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The bit of TESForm::formFlags that disables a reference.
constexpr std::uint32_t kDisabledFormFlagShift = 11;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Whether the reference has been disabled.
    bool IsDisabled() const { return ((formFlags >> kDisabledFormFlagShift) & 1) != 0; }

    virtual void RefrSlot3B();  // 3B
    virtual void RefrSlot3C();  // 3C
    virtual void RefrSlot3D();  // 3D
    virtual void RefrSlot3E();  // 3E
    virtual void RefrSlot3F();  // 3F
    virtual void UpdateSoundCallBack();  // 40
    virtual void RefrSlot41();  // 41
    virtual void RefrSlot42();  // 42
    virtual void RefrSlot43();  // 43
    virtual void RefrSlot44();  // 44
    virtual void RefrSlot45();  // 45
    virtual void RefrSlot46();  // 46
    virtual void RefrSlot47();  // 47
    virtual void RefrSlot48();  // 48
    virtual void RefrSlot49();  // 49
    virtual void RefrSlot4A();  // 4A
    virtual void RefrSlot4B();  // 4B
    virtual void RefrSlot4C();  // 4C
    virtual void RefrSlot4D();  // 4D
    virtual void RefrSlot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void RefrSlot50();  // 50
    virtual void RefrSlot51();  // 51
    virtual void RefrSlot52();  // 52
    virtual void RefrSlot53();  // 53
    virtual void RefrSlot54();  // 54
    virtual void RefrSlot55();  // 55
    virtual void RefrSlot56();  // 56
    virtual void RefrSlot57();  // 57
    virtual void RefrSlot58();  // 58
    virtual void RefrSlot59();  // 59
    virtual void RefrSlot5A();  // 5A
    virtual void RefrSlot5B();  // 5B
    virtual void RefrSlot5C();  // 5C
    virtual void RefrSlot5D();  // 5D
    virtual void RefrSlot5E();  // 5E
    virtual void RefrSlot5F();  // 5F
    virtual void RefrSlot60();  // 60
    virtual void RefrSlot61();  // 61
    virtual void RefrSlot62();  // 62
    virtual void RefrSlot63();  // 63
    virtual void RefrSlot64();  // 64
    virtual void RefrSlot65();  // 65
    virtual void RefrSlot66();  // 66
    virtual void RefrSlot67();  // 67
    virtual void RefrSlot68();  // 68
    virtual void RefrSlot69();  // 69
    virtual void RefrSlot6A();  // 6A
    virtual void RefrSlot6B();  // 6B
    virtual void RefrSlot6C();  // 6C
    virtual void RefrSlot6D();  // 6D
    virtual void RefrSlot6E();  // 6E
    virtual void RefrSlot6F();  // 6F
    virtual void RefrSlot70();  // 70
    virtual void RefrSlot71();  // 71
    virtual void RefrSlot72();  // 72
    virtual void RefrSlot73();  // 73
    virtual void RefrSlot74();  // 74
    virtual void RefrSlot75();  // 75
    virtual void RefrSlot76();  // 76
    virtual void RefrSlot77();  // 77
    virtual void RefrSlot78();  // 78
    virtual void RefrSlot79();  // 79
    virtual void RefrSlot7A();  // 7A
    virtual void RefrSlot7B();  // 7B
    virtual void RefrSlot7C();  // 7C
    virtual void RefrSlot7D();  // 7D
    virtual void RefrSlot7E();  // 7E
    virtual void RefrSlot7F();  // 7F
    virtual void RefrSlot80();  // 80
    virtual void RefrSlot81();  // 81
    virtual void RefrSlot82();  // 82
    virtual void RefrSlot83();  // 83
    virtual void RefrSlot84();  // 84
    virtual void RefrSlot85();  // 85
    virtual void RefrSlot86();  // 86
    virtual void RefrSlot87();  // 87
    virtual void RefrSlot88();  // 88
    virtual void RefrSlot89();  // 89
    virtual void RefrSlot8A();  // 8A
    virtual void RefrSlot8B();  // 8B
    virtual void RefrSlot8C();  // 8C
    virtual void RefrSlot8D();  // 8D
    virtual void RefrSlot8E();  // 8E
    virtual void RefrSlot8F();  // 8F
    virtual void RefrSlot90();  // 90
    virtual void RefrSlot91();  // 91
    virtual void RefrSlot92();  // 92
    virtual void RefrSlot93();  // 93
    virtual void RefrSlot94();  // 94
    virtual void RefrSlot95();  // 95
    virtual void RefrSlot96();  // 96
    virtual void RefrSlot97();  // 97
    virtual void RefrSlot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
};

class TESTopic;
class ActorProcess;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_nullHandle219e55c;  // data at 0x219e55c

class Actor : public TESObjectREFR
{
public:
    bool IsTalking() const;                                    // callee at 0x6754b0
    bool Function6acdc0(TESObjectREFR* a_target, bool a_flag);  // callee at 0x6acdc0
    bool CalculateIsFacingActor(TESObjectREFR* a_target) const;  // callee at 0x674dc0
    void Function6a02f0(bool a_set);                           // callee at 0x6a02f0

    ObjectRefHandle GetProcessHeadtrackTarget(std::int32_t a_type) const;

    std::uint8_t unk030[0xC8];    // 030
    ActorProcess* currentProcess;    // 0F8
    std::uint8_t unk100[0x17C];   // 100
    std::uint32_t unk27C;         // 27C
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, unk27C) == 0x27C, "Actor::unk27C offset");

class ActorProcess
{
public:
    ObjectRefHandle GetHeadtrackTarget(std::int32_t a_type) const;  // callee at 0x6ff0a0
    bool ProcessGreet(Actor* a_actor, TESTopic* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6e9d90
    bool IsGreetingPlayer() const;  // callee at 0x6f5250
};

inline ObjectRefHandle Actor::GetProcessHeadtrackTarget(std::int32_t a_type) const
{
    return ObjectRefHandle{ currentProcess ? currentProcess->GetHeadtrackTarget(a_type).handle : g_nullHandle219e55c };
}

class TESTopic : public TESForm
{
public:
    TESTopicInfo* GetMatchingInfo(Actor* a_actor, TESObjectREFR* a_target);  // callee at 0x3ef350
};

class TESQuest
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class ModelLoader
{
public:
    bool IsReferenceQueued(TESObjectREFR* a_reference);  // callee at 0x196600
};

extern ModelLoader* g_modelLoader219e5e8;

class BGSSceneAction;

class BGSScene : public TESForm
{
public:
    BSTArray<BGSScenePhase*, BSTArrayHeapAllocator> phases;                // 20
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> actors;                 // 38
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> actorFlags;             // 50
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*, BSTArrayHeapAllocator> actions;              // 80
    TESQuest* parentQuest;                          // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "parentQuest offset");

// The form type of an actor.
constexpr std::uint8_t kActorFormType = 0x3E;

// Bits of BGSSceneAction::unk14.
constexpr std::uint8_t kActionStarted = 1 << 0;

// A run-time bit of BGSSceneAction::flags: set once the line has been said.
constexpr std::uint32_t kActionFlagBit14Shift = 14;

// The head-tracking slot the speaker's listener is read from.
constexpr std::int32_t kHeadtrackDialogue = 4;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                       // 00
    virtual bool LoadSceneAction(TESFile* a_mod);    // 01
    virtual void Unk_02();                           // 02
    virtual void Unk_03();                           // 03
    virtual void ClearFlags();                       // 04
    virtual bool Loops() const;                      // 05
    virtual bool FacesTarget() const;                // 06
    virtual std::uint32_t GetType() const;           // 07
    virtual void Unk_08();                           // 08
    virtual void LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf);  // 09
    virtual void Unk_0A();                           // 0A
    virtual void Unk_0B();                           // 0B
    virtual void Unk_0C();                           // 0C
    virtual void Unk_0D();                           // 0D
    virtual std::uint32_t GetEmotionType() const;    // 0E
    virtual std::uint32_t GetEmotionValue() const;   // 0F
    virtual void StartAction(BGSScene* a_scene);     // 10
    virtual void EndAction(BGSScene* a_scene);       // 11
    virtual void Unk_12();                           // 12
    virtual void UpdateAction(BGSScene* a_scene);    // 13

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t unk14;        // 14
    std::uint8_t unk15;        // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    void UpdateAction(BGSScene* a_scene) override;  // 13, compared: 0x3ab990

    // Whether this action's line has been said.
    bool IsLineSaid() const { return ((flags >> kActionFlagBit14Shift) & 1) != 0; }

    TESTopic* topic;                 // 20
    std::int32_t headtrackActorID;   // 28
    float loopingMax;                // 2C
    float loopingMin;                // 30
    std::uint32_t unk34;             // 34
    std::uint32_t emotionType;       // 38
    std::uint32_t emotionValue;      // 3C
};
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue size");
