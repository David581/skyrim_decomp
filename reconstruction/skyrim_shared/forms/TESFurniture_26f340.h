// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted; names as labelled below
// The adapted body of TESFurniture::Activate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESBoundAnimObject, TESFullName, TESModel, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm, TESObjectACTI, TESFurniture, TESObjectREFR, Actor, PlayerCharacter, BGSKeyword, BGSAction, BGSDefaultObjectManager, BGSActionData, ActionInput, ActionOutput, IAnimationGraphManagerHolder, PlayerCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code needs
// TESForm::Activate, BGSKeywordForm::HasKeyword, TESObjectREFR::Get3D, TESObjectREFR::CreateRefHandle, Actor::InitiateGetUpPackage, Actor::IsInCombat, Actor::currentProcess, BGSDefaultObjectManager::GetDefaultObject, IAnimationGraphManagerHolder::NotifyAnimationGraph, BGSActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFurniture::entryPointDataArray, TESFurniture::workBenchData, TESFurniture::furnFlags, PlayerCharacter::jailSentence, PlayerCharacter::sitHeadingDelta, BSFurnitureMarkerNode, BSFurnitureMarkerNode::markers, ActionInput::source, ActionInput::target, ActionInput::action, ActionOutput::animEvent, ActionOutput::targetAnimEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::InitiateSitSleepPackage, PlayerCamera::StartFurnitureMode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::CanSleepWait, SleepWaitMenu, SleepWaitMenu::ToggleOpenMenu, BSFurnitureMarkerNode::FindBSFurnitureMarkerNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::Function726fe0, Actor::HasBlockingState6cba30, ShowNotification991a30, ActionRegistry21a05f0, ActionRegistry21a05f0::Function3b9040, g_actionRegistry21a05f0, Function26ebd0, Function992200, TESFurniture::Function26f7a0, g_player31df300, g_player3230778, g_playerCamera31a5478, TESFurniture::IsBenchWithoutMarkers: GUESS(low)
// sNoCombatSleepMessage, sServeTimeMessage, sServeTimeYes, sServeTimeNo, kKeywordActivatorFurnitureNoPlayer, kActionActivate, a_index, a_root, a_reference: GUESS(low)
// BSFixedString::length, BSFixedString::data, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESFullName::fullName, TESModelTextureSwap::alternateTextures, BGSDestructibleObjectForm::data, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, TESObjectACTI::soundLoop, TESObjectACTI::soundActivate, TESObjectACTI::waterForm, TESObjectACTI::flags, WorkBenchData::benchType, WorkBenchData::usesSkill, BSHandleRefObject::refCount, Actor::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FormSlot04, TESForm::FormSlot05, TESForm::FormSlot06, TESForm::FormSlot07, TESForm::FormSlot08, TESForm::FormSlot09, TESForm::FormSlot0A, TESForm::FormSlot0B, TESForm::FormSlot0C, TESForm::FormSlot0D, TESForm::FormSlot0E, TESForm::FormSlot0F, TESForm::FormSlot10, TESForm::FormSlot11, TESForm::FormSlot12, TESForm::FormSlot13, TESForm::FormSlot14, TESForm::FormSlot15, TESForm::FormSlot16, TESForm::FormSlot17, TESForm::FormSlot18, TESForm::FormSlot19, TESForm::FormSlot1A, TESForm::FormSlot1B, TESForm::FormSlot1C, TESForm::FormSlot1D, TESForm::FormSlot1E, TESForm::FormSlot1F, TESForm::FormSlot20, TESForm::FormSlot21, TESForm::FormSlot22, TESForm::FormSlot23, TESForm::FormSlot24: GUESS(low)
// TESForm::FormSlot25, TESForm::FormSlot26, TESForm::FormSlot27, TESForm::FormSlot28, TESForm::FormSlot29, TESForm::FormSlot2A, TESForm::FormSlot2B, TESForm::FormSlot2C, TESForm::FormSlot2D, TESForm::FormSlot2E, TESForm::FormSlot2F, TESForm::FormSlot30, TESForm::FormSlot31, TESForm::FormSlot32, TESForm::FormSlot33, TESForm::FormSlot34, TESForm::FormSlot35, TESForm::FormSlot36, TESForm::FormSlot38, TESForm::FormSlot39, TESForm::FormSlot3A, ObjectRefHandle::handle, TESObjectREFR::RefrSlot3B, TESObjectREFR::RefrSlot3C, TESObjectREFR::RefrSlot3D, TESObjectREFR::RefrSlot3E, TESObjectREFR::RefrSlot3F, TESObjectREFR::RefrSlot40, TESObjectREFR::RefrSlot41, TESObjectREFR::RefrSlot42: GUESS(low)
// TESObjectREFR::RefrSlot43, TESObjectREFR::RefrSlot44, TESObjectREFR::RefrSlot45, TESObjectREFR::RefrSlot46, TESObjectREFR::RefrSlot47, TESObjectREFR::RefrSlot48, TESObjectREFR::RefrSlot49, TESObjectREFR::RefrSlot4A, TESObjectREFR::RefrSlot4B, TESObjectREFR::RefrSlot4C, TESObjectREFR::RefrSlot4D, TESObjectREFR::RefrSlot4E, TESObjectREFR::RefrSlot4F, TESObjectREFR::RefrSlot50, TESObjectREFR::RefrSlot51, TESObjectREFR::RefrSlot52, TESObjectREFR::RefrSlot53, TESObjectREFR::RefrSlot54, TESObjectREFR::RefrSlot55, TESObjectREFR::RefrSlot56, TESObjectREFR::RefrSlot57, TESObjectREFR::RefrSlot58, TESObjectREFR::RefrSlot59, TESObjectREFR::RefrSlot5A, TESObjectREFR::RefrSlot5B, TESObjectREFR::RefrSlot5C: GUESS(low)
// TESObjectREFR::RefrSlot5D, TESObjectREFR::RefrSlot5E, TESObjectREFR::RefrSlot5F, TESObjectREFR::RefrSlot60, TESObjectREFR::RefrSlot61, TESObjectREFR::RefrSlot62, TESObjectREFR::RefrSlot63, TESObjectREFR::RefrSlot64, TESObjectREFR::RefrSlot65, TESObjectREFR::RefrSlot66, TESObjectREFR::RefrSlot67, TESObjectREFR::RefrSlot68, TESObjectREFR::RefrSlot69, TESObjectREFR::RefrSlot6A, TESObjectREFR::RefrSlot6B, TESObjectREFR::RefrSlot6C, TESObjectREFR::RefrSlot6D, TESObjectREFR::RefrSlot6E, TESObjectREFR::RefrSlot6F, TESObjectREFR::RefrSlot71, TESObjectREFR::RefrSlot72, TESObjectREFR::RefrSlot73, TESObjectREFR::RefrSlot74, TESObjectREFR::RefrSlot75, TESObjectREFR::RefrSlot76, TESObjectREFR::RefrSlot77: GUESS(low)
// TESObjectREFR::RefrSlot78, TESObjectREFR::RefrSlot79, TESObjectREFR::RefrSlot7A, TESObjectREFR::RefrSlot7B, TESObjectREFR::RefrSlot7C, TESObjectREFR::RefrSlot7D, TESObjectREFR::RefrSlot7E, TESObjectREFR::RefrSlot7F, TESObjectREFR::RefrSlot80, TESObjectREFR::RefrSlot81, TESObjectREFR::RefrSlot82, TESObjectREFR::RefrSlot83, TESObjectREFR::RefrSlot84, TESObjectREFR::RefrSlot85, TESObjectREFR::RefrSlot86, TESObjectREFR::RefrSlot87, TESObjectREFR::RefrSlot88, TESObjectREFR::RefrSlot89, TESObjectREFR::RefrSlot8A, TESObjectREFR::RefrSlot8B, TESObjectREFR::RefrSlot8C, TESObjectREFR::RefrSlot8D, TESObjectREFR::RefrSlot8E, TESObjectREFR::RefrSlot8F, TESObjectREFR::RefrSlot90, TESObjectREFR::RefrSlot91: GUESS(low)
// TESObjectREFR::RefrSlot92, TESObjectREFR::RefrSlot93, TESObjectREFR::RefrSlot94, TESObjectREFR::RefrSlot95, TESObjectREFR::RefrSlot96, TESObjectREFR::RefrSlot97, TESObjectREFR::RefrSlot98, TESObjectREFR::RefrSlot99, TESObjectREFR::RefrSlot9A, TESObjectREFR::RefrSlot9B, TESObjectREFR::RefrSlot9C, TESObjectREFR::RefrSlot9D, TESObjectREFR::RefrSlot9E, TESObjectREFR::RefrSlot9F, TESObjectREFR::RefrSlotA0, TESObjectREFR::RefrSlotA1, Actor::ActorSlotA2, Actor::ActorSlotA3, Actor::ActorSlotA4, Actor::ActorSlotA5, Actor::ActorSlotA6, Actor::ActorSlotA7, Actor::ActorSlotA8, Actor::ActorSlotA9, Actor::ActorSlotAA, Actor::ActorSlotAB, Actor::ActorSlotAC, Actor::ActorSlotAD, Actor::ActorSlotAE: GUESS(low)
// Actor::ActorSlotAF, Actor::ActorSlotB0, Actor::ActorSlotB1, Actor::ActorSlotB2, Actor::ActorSlotB3, Actor::ActorSlotB4, Actor::ActorSlotB5, Actor::ActorSlotB6, Actor::ActorSlotB7, Actor::ActorSlotB8, Actor::ActorSlotB9, Actor::ActorSlotBA, Actor::ActorSlotBB, Actor::ActorSlotBC, Actor::ActorSlotBD, Actor::ActorSlotBE, Actor::ActorSlotBF, Actor::ActorSlotC0, Actor::ActorSlotC1, Actor::ActorSlotC2, Actor::ActorSlotC3, Actor::ActorSlotC4, Actor::ActorSlotC5, Actor::ActorSlotC6, Actor::ActorSlotC7, Actor::ActorSlotC8, Actor::ActorSlotC9, Actor::ActorSlotCA, Actor::ActorSlotCB, Actor::ActorSlotCC, Actor::ActorSlotCD, Actor::ActorSlotCE, Actor::ActorSlotCF, Actor::ActorSlotD0, Actor::ActorSlotD1: GUESS(low)
// Actor::ActorSlotD2, Actor::ActorSlotD3, Actor::ActorSlotD4, Actor::ActorSlotD5, Actor::ActorSlotD6, Actor::ActorSlotD7, Actor::ActorSlotD8, Actor::ActorSlotD9, Actor::ActorSlotDA, Actor::ActorSlotDB, Actor::ActorSlotDC, Actor::ActorSlotDD, Actor::ActorSlotDF, Actor::ActorSlotE0, Actor::ActorSlotE1, Actor::ActorSlotE2, ActionInput::ActionSlot01, ActionInput::ActionSlot02, ActionInput::ActionSlot03, BGSActionData::ActionSlot04: GUESS(low)
// SettingT, GameSettingCollection: declared and labelled in the included bsmain/SettingT.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bsmain/SettingT.h"

class GameSettingCollection;
class NiAVObject;
class TESBoundObject;
class TESObjectREFR;
class TESFurniture;

class BSFixedString
{
public:
    ~BSFixedString();
    std::uint32_t length() const;  // callee at 0xeb1380

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();            // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();       // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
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
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void FormSlot38();  // 38
    virtual void FormSlot39();  // 39
    virtual void FormSlot3A();  // 3A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A word that forms are tagged with, and an action the animation system knows. Only their base is used here.
class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESBoundAnimObject : public TESBoundObject
{
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    void* alternateTextures;    // 28
    std::uint32_t unk30;        // 30
    std::uint32_t unk34;        // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04

    BGSKeyword** keywords;      // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};

// The activator part of a furniture form.
class TESObjectACTI :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm,
    public BGSKeywordForm
{
public:
    void* soundLoop;      // A8
    void* soundActivate;  // B0
    void* waterForm;      // B8
    std::uint16_t flags;  // C0
    std::uint16_t unkC2;  // C2
    std::uint32_t unkC4;  // C4
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

struct WorkBenchData
{
    std::uint8_t benchType;  // 00
    std::uint8_t usesSkill;  // 01
};

struct EntryPointData;

class TESFurniture : public TESObjectACTI
{
public:
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37, compared: 0x26f340

    // Answers the message box that offers to serve jail time.
    static void Function26f7a0(std::uint8_t a_button);  // callee at 0x26f7a0

    // Whether this is a workbench and the target's model has no furniture markers.
    bool IsBenchWithoutMarkers(TESObjectREFR* a_targetRef) const;

    BSTArray<EntryPointData*, BSTArrayHeapAllocator> entryPointDataArray;  // C8
    WorkBenchData workBenchData;  // E0
    std::uint16_t unkE2;          // E2
    std::uint32_t furnFlags;      // E4
};
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture::workBenchData offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                               // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTEventSinkBase
{
public:
    virtual ~BSTEventSinkBase();  // 00
};

struct ObjectRefHandle
{
    ObjectRefHandle() {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSinkBase,
    public IAnimationGraphManagerHolder
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    virtual void RefrSlot3B();  // 3B
    virtual void RefrSlot3C();  // 3C
    virtual void RefrSlot3D();  // 3D
    virtual void RefrSlot3E();  // 3E
    virtual void RefrSlot3F();  // 3F
    virtual void RefrSlot40();  // 40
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
    virtual void RefrSlot4F();  // 4F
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
    virtual NiAVObject* Get3D() const;  // 70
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
    virtual void RefrSlot99();  // 99
    virtual void RefrSlot9A();  // 9A
    virtual void RefrSlot9B();  // 9B
    virtual void RefrSlot9C();  // 9C
    virtual void RefrSlot9D();  // 9D
    virtual void RefrSlot9E();  // 9E
    virtual void RefrSlot9F();  // 9F
    virtual void RefrSlotA0();  // A0
    virtual void RefrSlotA1();  // A1

    std::uint8_t unk40[0x80];  // 40
};
static_assert(offsetof(TESObjectREFR, unk40) == 0x40, "TESObjectREFR::unk40 offset");

class ActorProcess;
class Actor;

// The first word of an actor's movement and behaviour state.
struct ActorState1
{
    std::uint32_t unk0 : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t unk18 : 14;
};

class Actor : public TESObjectREFR
{
public:
    bool HasBlockingState6cba30();  // callee at 0x6cba30

    virtual void ActorSlotA2();  // A2
    virtual void ActorSlotA3();  // A3
    virtual void ActorSlotA4();  // A4
    virtual void ActorSlotA5();  // A5
    virtual void ActorSlotA6();  // A6
    virtual void ActorSlotA7();  // A7
    virtual void ActorSlotA8();  // A8
    virtual void ActorSlotA9();  // A9
    virtual void ActorSlotAA();  // AA
    virtual void ActorSlotAB();  // AB
    virtual void ActorSlotAC();  // AC
    virtual void ActorSlotAD();  // AD
    virtual void ActorSlotAE();  // AE
    virtual void ActorSlotAF();  // AF
    virtual void ActorSlotB0();  // B0
    virtual void ActorSlotB1();  // B1
    virtual void ActorSlotB2();  // B2
    virtual void ActorSlotB3();  // B3
    virtual void ActorSlotB4();  // B4
    virtual void ActorSlotB5();  // B5
    virtual void ActorSlotB6();  // B6
    virtual void ActorSlotB7();  // B7
    virtual void ActorSlotB8();  // B8
    virtual void ActorSlotB9();  // B9
    virtual void ActorSlotBA();  // BA
    virtual void ActorSlotBB();  // BB
    virtual void ActorSlotBC();  // BC
    virtual void ActorSlotBD();  // BD
    virtual void ActorSlotBE();  // BE
    virtual void ActorSlotBF();  // BF
    virtual void ActorSlotC0();  // C0
    virtual void ActorSlotC1();  // C1
    virtual void ActorSlotC2();  // C2
    virtual void ActorSlotC3();  // C3
    virtual void ActorSlotC4();  // C4
    virtual void ActorSlotC5();  // C5
    virtual void ActorSlotC6();  // C6
    virtual void ActorSlotC7();  // C7
    virtual void ActorSlotC8();  // C8
    virtual void ActorSlotC9();  // C9
    virtual void ActorSlotCA();  // CA
    virtual void ActorSlotCB();  // CB
    virtual void ActorSlotCC();  // CC
    virtual void ActorSlotCD();  // CD
    virtual void ActorSlotCE();  // CE
    virtual void ActorSlotCF();  // CF
    virtual void ActorSlotD0();  // D0
    virtual void ActorSlotD1();  // D1
    virtual void ActorSlotD2();  // D2
    virtual void ActorSlotD3();  // D3
    virtual void ActorSlotD4();  // D4
    virtual void ActorSlotD5();  // D5
    virtual void ActorSlotD6();  // D6
    virtual void ActorSlotD7();  // D7
    virtual void ActorSlotD8();  // D8
    virtual void ActorSlotD9();  // D9
    virtual void ActorSlotDA();  // DA
    virtual void ActorSlotDB();  // DB
    virtual void ActorSlotDC();  // DC
    virtual void ActorSlotDD();  // DD
    virtual void InitiateGetUpPackage();  // DE
    virtual void ActorSlotDF();  // DF
    virtual void ActorSlotE0();  // E0
    virtual void ActorSlotE1();  // E1
    virtual void ActorSlotE2();  // E2
    virtual bool IsInCombat() const;  // E3

    std::uint8_t unkC0[0x8];    // C0
    ActorState1 actorState1;    // C8
    std::uint8_t unkCC[0x2C];   // CC
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    bool CanSleepWait(TESObjectREFR* a_reference);             // callee at 0x743ef0
    bool InitiateSitSleepPackage(TESObjectREFR* a_reference);  // callee at 0x749750

    std::uint8_t unk100[0x630];  // 100
    std::uint32_t jailSentence;  // 730
    std::uint8_t unk734[0x1FC];  // 734
    float sitHeadingDelta;       // 930
    std::uint8_t unk934[0x2B4];  // 934
    std::uint8_t unkBE8;         // BE8
};
static_assert(offsetof(PlayerCharacter, sitHeadingDelta) == 0x930, "PlayerCharacter::sitHeadingDelta offset");
static_assert(offsetof(PlayerCharacter, unkBE8) == 0xBE8, "PlayerCharacter::unkBE8 offset");

class ActorProcess
{
public:
    void Function726fe0(Actor* a_actor, const ObjectRefHandle& a_target);  // callee at 0x726fe0
};

struct BSFurnitureMarker;

class BSFurnitureMarkerNode
{
public:
    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(NiAVObject* a_object);  // callee at 0xff13d0

    std::uint8_t unk00[0x18];  // 00
    BSTArray<BSFurnitureMarker*, BSTArrayHeapAllocator> markers;  // 18
};

class PlayerCamera
{
public:
    void StartFurnitureMode(const TESFurniture* a_furniture);  // callee at 0x8f95b0
};

class SleepWaitMenu
{
public:
    static void ToggleOpenMenu(bool a_isSleep);  // callee at 0x9753a0
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void ActionSlot01();  // 01
    virtual void ActionSlot02();  // 02
    virtual void ActionSlot03();  // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction* action;      // 18
    std::uint32_t unk20;    // 20
    std::uint32_t unk24;    // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::uint8_t unk10[0x20];       // 10
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        unk58(0)
    {
    }
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}  // 00
    virtual void ActionSlot04();  // 04
    virtual bool Process();       // 05

    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class ActionRegistry21a05f0
{
public:
    void Function3b9040(BGSActionData* a_action);  // callee at 0x3b9040
};

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
// The call passes a null after the two button texts.
void CreateMessage(const char* a_message, void (*a_callback)(std::uint8_t), std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5, const char* a_button, ...);  // callee at 0x9625f0
bool Function26ebd0(std::uint32_t a_index, NiAVObject* a_root);  // callee at 0x26ebd0
void Function992200(TESObjectREFR* a_reference);                 // callee at 0x992200

extern ActionRegistry21a05f0* g_actionRegistry21a05f0;  // data at 0x21a05f0
extern PlayerCharacter* g_player31df300;                // data at 0x31df300
extern PlayerCharacter* g_player3230778;                // data at 0x3230778
extern PlayerCamera* g_playerCamera31a5478;             // data at 0x31a5478

extern SettingT<GameSettingCollection> sNoCombatSleepMessage;  // data at 0x20af630
extern SettingT<GameSettingCollection> sServeTimeMessage;      // data at 0x20af450
extern SettingT<GameSettingCollection> sServeTimeYes;          // data at 0x20abc88
extern SettingT<GameSettingCollection> sServeTimeNo;           // data at 0x20abca0

// The default object slots this code asks for.
constexpr std::uint32_t kActionActivate = 0x37;
constexpr std::uint32_t kKeywordActivatorFurnitureNoPlayer = 0xB6;
