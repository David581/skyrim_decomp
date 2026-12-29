// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction, BGSSceneActionDialogue: EXE_RTTI
// BGSSceneAction::LoadSceneAction, BGSSceneAction::ClearFlags, BGSSceneAction::Loops, BGSSceneAction::FacesTarget, BGSSceneAction::GetType, BGSSceneAction::GetEmotionType, BGSSceneAction::GetEmotionValue, BGSSceneActionDialogue::Loops: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot order is that of RE/B/BGSSceneAction.h
// BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::unk14, BGSSceneAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneAction::Unk_02, BGSSceneAction::Unk_03, BGSSceneAction::Unk_08, BGSSceneAction::Unk_0A, BGSSceneAction::Unk_0B, BGSSceneAction::Unk_0D, BGSSceneAction::Unk_10, BGSSceneAction::Unk_11, BGSLoadFormBuffer, BGSSceneActionDialogue::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header lists 11 without a parameter, the image passes the scene
// BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID, ObjectRefHandle, TESForm, TESForm::formID, TESForm::formType, TESObjectREFR, TESObjectREFR::extraList, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::UpdateSoundCallBack: CRASHLOGGER_PDB(59818@2026.10.24); the table type TESObjectREFR__VFTable gives it at offset 200 and without a parameter, as the call here
// ExtraRecord1692e0: GUESS(low) STANDIN; the record of kind 71 that ExtraDataList::Function1692e0 looks up, which CommonLibSSE-NG calls ExtraSayToTopicInfo
// ExtraRecord1692e0::voicePaused: GUESS(low); called so after the member of ExtraSayToTopicInfo at 18 in CommonLibSSE-NG
// ObjectRefHandlePtr: STANDIN GUESS(low); the name the shared header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this pointer
// kActorFormType, kActionStarted, kActionFinished, kActionFlagBit14, TESForm::FormSlot01 to TESForm::FormSlot3A, TESObjectREFR::RefrSlot3B to TESObjectREFR::RefrSlot3F, unknown members, a_scene: GUESS(low)
// BGSSceneAction::Unk_09, BGSSceneAction::InitLoadGame, BGSSceneActionDialogue::InitLoadGame: GUESS(low); CommonLibSSE-NG calls slot 09 LoadBuffer and slot 0C Unk_0C; InitLoadGame is the name in the merged unit skyrim_shared/quest/BGSScene_3a9250.h
// ExtraRecord1692e0::unk00, ExtraRecord1692e0::unk08, ExtraRecord1692e0::unk10: GUESS(low); not used here, the types are guesses
// TESForm::sourceFiles, TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low); not used here, the types are guesses
// TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk40, TESObjectREFR::unk48, TESObjectREFR::unk50, TESObjectREFR::unk58: GUESS(low); not used here, the types are guesses
// BGSScene::sourceFiles, BGSScene::formFlags, BGSScene::formID, BGSScene::inGameFormFlags, BGSScene::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::unk00, BGSScene::unk1B, BGSScene::unk1C, BGSScene::unk20, BGSScene::unk28, BGSScene::unk30, BGSScene::unk38, BGSScene::unk40, BGSScene::unk48, BGSScene::unk50, BGSScene::unk58, BGSScene::unk60, BGSScene::unk68, BGSScene::unk70, BGSScene::unk78, BGSScene::unk80, BGSScene::unk88, BGSScene::unk90: GUESS(low); not used here, the types are guesses
// BGSSceneAction::unk15, BGSSceneAction::unk16: GUESS(low); not used here, the types are guesses
// BGSSceneActionDialogue::topic, BGSSceneActionDialogue::headtrackActorID, BGSSceneActionDialogue::loopingMax, BGSSceneActionDialogue::loopingMin, BGSSceneActionDialogue::emotionType, BGSSceneActionDialogue::emotionValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_REF_DATA, TESObjectCELL, TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// BGSSceneActionDialogue::unk34: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_1692e0.h"
#include "../refs/BSPointerHandleLookup.h"

// The record that holds what a reference is saying outside its own dialogue process.
struct ExtraRecord1692e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    bool         voicePaused;  // 18
};
static_assert(offsetof(ExtraRecord1692e0, voicePaused) == 0x18, "voicePaused offset");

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

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct LOADED_REF_DATA;

class TESObjectCELL;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void RefrSlot3B();  // 3B
    virtual void RefrSlot3C();  // 3C
    virtual void RefrSlot3D();  // 3D
    virtual void RefrSlot3E();  // 3E
    virtual void RefrSlot3F();  // 3F
    virtual void UpdateSoundCallBack();  // 40

    void* unk30;  // 30
    void* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");

class Actor : public TESObjectREFR
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class BGSLoadFormBuffer;

class BGSScene
{
public:
    void* unk00;  // 00
    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "parentQuest offset");

// The form type of an actor.
constexpr std::uint8_t kActorFormType = 0x3E;

// Bits of BGSSceneAction::unk14.
constexpr std::uint8_t kActionStarted = 1 << 0;
constexpr std::uint8_t kActionFinished = 1 << 1;

// A run-time bit of BGSSceneAction::flags whose purpose is not known.
constexpr std::uint32_t kActionFlagBit14 = 1 << 14;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();               // 00
    virtual bool LoadSceneAction();          // 01
    virtual void Unk_02();                   // 02
    virtual void Unk_03();                   // 03
    virtual void ClearFlags();               // 04
    virtual bool Loops() const;              // 05
    virtual bool FacesTarget() const;        // 06
    virtual void GetType() const;            // 07
    virtual void Unk_08();                   // 08
    virtual void Unk_09();                   // 09
    virtual void Unk_0A();                   // 0A
    virtual void Unk_0B();                   // 0B
    virtual void InitLoadGame(BGSScene* a_scene, BGSLoadFormBuffer* a_buf);  // 0C
    virtual void Unk_0D();                   // 0D
    virtual void GetEmotionType() const;     // 0E
    virtual void GetEmotionValue() const;    // 0F
    virtual void Unk_10();                   // 10
    virtual void Unk_11(BGSScene* a_scene);  // 11

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t unk15;  // 15
    std::uint16_t unk16;  // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(offsetof(BGSSceneAction, flags) == 0x10, "flags offset");
static_assert(offsetof(BGSSceneAction, unk14) == 0x14, "unk14 offset");
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class TESTopic;

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    bool Loops() const override;              // 05, body at 0x3ab530
    void InitLoadGame(BGSScene* a_scene, BGSLoadFormBuffer* a_buf) override;  // 0C, body at 0x3abd10
    void Unk_11(BGSScene* a_scene) override;  // 11, compared: 0x3ab8b0

    TESTopic* topic;  // 20
    std::int32_t headtrackActorID;  // 28
    float loopingMax;  // 2C
    float loopingMin;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t emotionType;  // 38
    std::uint32_t emotionValue;  // 3C
};
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue size");
