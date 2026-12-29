// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing; the merged units cited below).
// Code origin: adapted from the FO4 sibling and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The adapted body of BGSSceneActionDialogue::UpdateAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneActionDialogue::UpdateAction, BGSSceneActionDialogue::EndAction, a_scene: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneAction, BGSSceneAction::LoadSceneAction, BGSSceneAction::Unk_02, BGSSceneAction::Unk_03, BGSSceneAction::ClearFlags, BGSSceneAction::Loops, BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneActionDialogue, topic, headtrackActorID, loopingMax, loopingMin, emotionType, emotionValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene, parentQuest, TESQuest, TESTopic, TESForm, formFlags, formType, FormType, ActorCharacter, TESObjectREFR, PauseCurrentDialogue, IsDead, Actor, ActorState, actorState1, lifeState, ACTOR_LIFE_STATE, kReanimate, currentProcess, PlayerCharacter, MagicTarget, ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESQuest::CreateRefHandleByAliasID, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsTalking: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units label it
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// ActorProcess::SetScriptHeadtrackTarget: GUESS(low); as in the merged skyrim/ai/ActorProcess_6f5120.h
// BSRandom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/forms/BGSDebris_25ed00.h
// TESObjectREFR::Function2e0990, ActorProcess::Function6fe7c0, CreateRefHandle17e4b0: GUESS(low); as in merged units
// g_secondsSinceLastFrame3275608, g_player3230778, g_playerHandle3230774: GUESS(low); the names merged units give these globals
// RandomGenerator::GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// RandomGenerator, BSRandom::Float, kAllNumbers, first, state, RandomGenerator::index, flag, a_min, a_max: GUESS(low); as in the merged skyrim_shared/forms/BGSDebris_25ed00.h
// phases, actors, actorFlags, actorProgressionFlags, actions, BGSScenePhase, BGSSceneAction::index, kHeadTrackPlayer, unk15, unk16, unk1C, angle, location, parentCell, loadedData, LOADED_REF_DATA, TESObjectCELL, refScale, modelState, preDestroyed, dialogueItemTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, kDeleted, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDeletedOrDisabled, status, loopingTimer, kUnk14, kRunning, unk30, unk38, unk70, unk9C, baseObject, a_topic, a_target, a_outHandle, a_ref, HeadTracksPlayer, GetActorHandle, a_actor, a_abNotEssential, a_flag, a_limit: GUESS(low)
// From the included header, labelled there: BSHandleRefObject, BSPointerHandle, ActorHandle, ObjectRefHandle, ObjectRefPtr
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

struct LOADED_REF_DATA;
class ActorProcess;
class TESObjectCELL;
class BGSLoadGameBuffer;
class TESFile;
class TESQuest;
class TESTopic;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kReanimate = 4
};

// The base of every form; partial view.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    // Whether the form is marked as deleted or switched off.
    bool IsDeletedOrDisabled() const { return (formFlags & (kDeleted | kDisabled)) != 0; }

    static constexpr std::uint32_t kDeleted = 1 << 5;
    static constexpr std::uint32_t kDisabled = 1 << 11;

    void*         sourceFiles; // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    FormType      formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object placed in the world; partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61();
    virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_abNotEssential) const;  // 99

    void Function2e0990(TESTopic* a_topic);  // callee at 0x2e0990

    void*            unk30;       // 30
    void*            unk38;       // 38
    TESForm*         baseObject;  // 40
    float            angle[3];    // 48
    float            location[3];  // 54
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[5];    // 70
    std::uint16_t    refScale;    // 98
    std::int8_t      modelState;  // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;       // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The part of an actor that effects are applied to.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint8_t unk08[0x10];  // 08
};

// The part of an actor that holds its values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// How an actor stands and whether it lives.
class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 21;
        std::uint32_t lifeState : 4;
        std::uint32_t unk19 : 7;
    };

    virtual ~ActorState();  // 00

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};

// A person or creature; partial view.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool IsTalking() const;  // callee at 0x6754b0

    std::uint8_t unkD0[0x28];     // D0
    ActorProcess* currentProcess;  // F8
    ObjectRefHandle dialogueItemTarget;  // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The player.
class PlayerCharacter : public Actor
{
};

// What runs an actor's behaviour; partial view.
class ActorProcess
{
public:
    void SetScriptHeadtrackTarget(TESObjectREFR* a_target);  // callee at 0x6fe6d0
    void Function6fe7c0(bool a_flag);                        // callee at 0x6fe7c0
};

class TESQuest
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class BGSSceneAction;
class BGSScenePhase;

// A scene; only its quest is read.
class BGSScene : public TESForm
{
public:
    BSTArray<BGSScenePhase*, BSTArrayHeapAllocator>  phases;                 // 20
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actors;                 // 38
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actorFlags;             // 50
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>   actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*, BSTArrayHeapAllocator> actions;                // 80
    TESQuest*                 parentQuest;            // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

// One thing an actor does in a scene.
class BGSSceneAction
{
public:
    static constexpr std::uint32_t kUnk14 = 1 << 14;  // what it stands for is not known
    static constexpr std::uint32_t kHeadTrackPlayer = 1 << 17;
    static constexpr std::uint8_t  kRunning = 1;  // of status; guess: the action has begun

    virtual ~BGSSceneAction();                      // 00
    virtual bool LoadSceneAction(TESFile* a_mod);   // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void ClearFlags();                      // 04
    virtual bool Loops() const;                     // 05
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void UpdateAction(BGSScene* a_scene);  // 10
    virtual void EndAction(BGSScene* a_scene);     // 11

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  status;      // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// A line of dialogue in a scene.
class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    void UpdateAction(BGSScene* a_scene) override;  // 10, compared: 0x3ab540

    // Whether the actor is to look at the player while saying the line.
    bool HeadTracksPlayer() const { return (flags & kHeadTrackPlayer) != 0; }

    TESTopic*     topic;             // 20
    std::uint32_t headtrackActorID;  // 28
    float         loopingMax;        // 2C
    float         loopingMin;        // 30
    float         loopingTimer;      // 34
    std::uint32_t emotionType;       // 38
    std::uint32_t emotionValue;      // 3C
};
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue size");

extern float             g_secondsSinceLastFrame3275608;  // data at 0x3275608
extern PlayerCharacter*  g_player3230778;                 // data at 0x3230778
extern const ActorHandle g_playerHandle3230774;           // data at 0x3230774

void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// The random numbers of one generator.
class RandomGenerator
{
public:
    RandomGenerator();   // callee at 0xce4400
    ~RandomGenerator();

    // A random number up to the limit.
    std::uint32_t GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0

    std::uint32_t first;       // 000
    std::uint32_t state[624];  // 004
    std::uint32_t index;       // 9C4
    bool          flag;        // 9C8
};

namespace BSRandom
{
    // How many different numbers the generator can give.
    constexpr float kAllNumbers = 4294967296.0f;

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        static RandomGenerator generator;
        const std::uint32_t    number = generator.GetRandomNumber(0xFFFFFFFF);
        float                  value = number / kAllNumbers;
        value *= a_max - a_min;
        return value + a_min;
    }
}
