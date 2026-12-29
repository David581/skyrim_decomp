// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BSTEventSink, BShkbAnimationGraph, IAnimationGraphManagerHolder, TESObjectREFR, TESNPC, Actor, BGSDefaultObjectManager, BGSKeyword: EXE_RTTI STANDIN; partial views, the bases of Actor after the first one, the bases of TESNPC and the singleton base of the object manager are left out
// BSFixedString: from bscore/BSFixedString.h; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h; labelled there
// BShkbAnimationGraph::SetGraphVariableBool, SetGraphVariableFloat, SetGraphVariableInt: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h
// projectName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, a_event, a_eventSource, a_variableName, a_in: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::HasKeywordHelper, TESObjectREFR::GetScale, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, Actor::currentProcess, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members at the offsets of the listing
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, BGSDefaultObjectManager::IsObjectInitialized, BGSDefaultObjectManager::objects, BGSDefaultObjectManager::objectInit, DEFAULT_OBJECTS, DEFAULT_OBJECTS::DEFAULT_OBJECT, DEFAULT_OBJECTS::kKeywordBeastRace, a_idx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count and the offsets follow the listing
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::isPlayer, FixedStrings::isnpc, FixedStrings::iIsPlayer, FixedStrings::fScale, FixedStrings::femaleOffset, FixedStrings::isFirstPerson, FixedStrings::i1stPerson, FixedStrings::fIsFirstPerson, FixedStrings::bHumanoidFootIKEnable, FixedStrings::iLeftHandType, FixedStrings::iRightHandType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ACTOR_BASE_DATA, ACTOR_BASE_DATA::Flag, ACTOR_BASE_DATA::kOppositeGenderAnims, ACTOR_BASE_DATA::actorBaseFlags, TESNPC::actorData, TESNPC::UsesOppositeGenderAnims, TESNPC::IsFemale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// ENTRY_POINT, kSetBooleanGraphVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BGSEntryPoint::ENTRY_POINTS there
// HandleEntryPoint, a_entryPoint, a_perkOwner, a_graph: GUESS(low); the callee at 0x38cff0, whose argument list depends on the entry point
// Setting, Setting::GetBool: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitializeGraphVariables, g_humanoidFootIKEnable, sex, kIsBeastRaceName, FixedStrings::QIsPlayer, FixedStrings::QIsnpc, FixedStrings::QIIsPlayer, FixedStrings::QFScale, FixedStrings::QFemaleOffset, FixedStrings::QIsFirstPerson, FixedStrings::QI1stPerson, FixedStrings::QFIsFirstPerson, FixedStrings::QBHumanoidFootIKEnable, FixedStrings::QILeftHandType, FixedStrings::QIRightHandType: GUESS(low); same form as FixedStrings::QLeft in the merged skyrim/controls/WeaponRightSwingHandler.h
// Actor::GetAnimationSex, SEX, kMale, kFemale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1918 (Actor::GetAnimationSex, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_4_f4.cpp:196 resembles BGSDefaultObjectManager::GetObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Actor::GetAnimationSex, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1918 (CC0-1.0), with the tests written as early returns
// Adapted bodies: BGSDefaultObjectManager::GetObject, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), without its assertion and with a plain cast; Setting::GetBool, from src/RE/S/Setting.cpp:57 there (MIT)
// Slot01 to Slot47, HolderSlot01 to HolderSlot06 and the unk members: not used here, named by slot or offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer_8f9eb0.h"
#include "../../unmapped/support/FreeFunction_549640.h"

class Actor;

enum class BSEventNotifyControl : std::int32_t;

template <class Event>
class BSTEventSource;

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// One behavior graph and the character it moves. Only the functions called here are declared.
class BShkbAnimationGraph
{
public:
    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);         // callee at 0xbd3040
    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);       // callee at 0xbd3100
    bool SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in);  // callee at 0xbd31d0

    std::uint8_t  unk000[0x1F0];  // 000
    BSFixedString projectName;    // 1F0
};
static_assert(offsetof(BShkbAnimationGraph, projectName) == 0x1F0, "BShkbAnimationGraph::projectName offset");

// The shared table of animation and node names, created on first use. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    // The names, as the callers read them.
    const BSFixedStringCI& QIsPlayer() const { return isPlayer; }
    const BSFixedStringCI& QIsnpc() const { return isnpc; }
    const BSFixedStringCI& QIIsPlayer() const { return iIsPlayer; }
    const BSFixedStringCI& QFScale() const { return fScale; }
    const BSFixedStringCI& QFemaleOffset() const { return femaleOffset; }
    const BSFixedStringCI& QIsFirstPerson() const { return isFirstPerson; }
    const BSFixedStringCI& QI1stPerson() const { return i1stPerson; }
    const BSFixedStringCI& QFIsFirstPerson() const { return fIsFirstPerson; }
    const BSFixedStringCI& QBHumanoidFootIKEnable() const { return bHumanoidFootIKEnable; }
    const BSFixedStringCI& QILeftHandType() const { return iLeftHandType; }
    const BSFixedStringCI& QIRightHandType() const { return iRightHandType; }

    BSFixedStringCI unk000[0x59];           // 000
    BSFixedStringCI isPlayer;               // 2C8
    BSFixedStringCI isnpc;                  // 2D0
    BSFixedStringCI iIsPlayer;              // 2D8
    BSFixedStringCI fScale;                 // 2E0
    BSFixedStringCI femaleOffset;           // 2E8
    BSFixedStringCI isFirstPerson;          // 2F0
    BSFixedStringCI i1stPerson;             // 2F8
    BSFixedStringCI fIsFirstPerson;         // 300
    BSFixedStringCI bHumanoidFootIKEnable;  // 308
    BSFixedStringCI unk310[0xF];            // 310
    BSFixedStringCI iLeftHandType;          // 388
    BSFixedStringCI iRightHandType;         // 390
};
static_assert(offsetof(FixedStrings, isPlayer) == 0x2C8, "FixedStrings::isPlayer offset");
static_assert(offsetof(FixedStrings, iLeftHandType) == 0x388, "FixedStrings::iLeftHandType offset");

// A game setting; only its truth value is read here.
class Setting
{
public:
    virtual ~Setting();  // 00

    bool GetBool() const { return data.b; }

    union Data
    {
        bool          b;
        std::int32_t  i;
        float         f;
        const char*   s;
    };

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    std::int16_t GetEquippedItemTypeId();  // callee at 0x1d74a0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Marks a race or an object as belonging to a category. Only its base is needed here.
class BGSKeyword : public TESForm
{
};

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT : std::size_t
    {
        kKeywordBeastRace = 158
    };
};

// Holds the forms the game looks up by purpose. Partial view.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kTotalObjects = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }

    // The default object at an index, or nothing when it is not set.
    template <class T>
    T* GetObject(std::size_t a_idx) const
    {
        return IsObjectInitialized(a_idx) ? static_cast<T*>(objects[a_idx]) : nullptr;
    }

    TESForm* objects[kTotalObjects];     // 020
    bool     objectInit[kTotalObjects];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

struct ACTOR_BASE_DATA
{
    enum Flag : std::uint32_t
    {
        kOppositeGenderAnims = 1u << 19
    };

    std::uint32_t actorBaseFlags;  // 00
};

enum SEX : std::int32_t
{
    kMale = 0,
    kFemale = 1
};

// The base record of an actor. Partial view.
class TESNPC : public TESForm
{
public:
    SEX IsFemale();  // callee at 0x3afeb0

    // Whether the actor moves like the other sex.
    bool UsesOppositeGenderAnims() const { return (actorData.actorBaseFlags & ACTOR_BASE_DATA::kOppositeGenderAnims) != 0; }

    std::uint64_t   unk20[3];   // 20
    ACTOR_BASE_DATA actorData;  // 38
};
static_assert(offsetof(TESNPC, actorData) == 0x38, "TESNPC::actorData offset");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t unk08;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void HolderSlot01();  // 01
    virtual void HolderSlot02();  // 02
    virtual void HolderSlot03();  // 03
    virtual void HolderSlot04();  // 04
    virtual void HolderSlot05();  // 05
    virtual void HolderSlot06();  // 06
    virtual bool InitializeGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph);  // 07
};

struct OBJ_REFR
{
    TESNPC*       objectReference;  // 00
    std::uint64_t unk08[3];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48

    float GetScale() const;  // callee at 0x2e6f30

    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The AI state of an actor.
class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0
};

class Actor : public TESObjectREFR
{
public:
    // Gives a new animation graph the values that describe this actor.
    bool InitializeGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) override;  // compared: 0x6b0340

    // The sex whose animations the actor uses: its own, unless the base record asks for those of the other sex.
    SEX GetAnimationSex() const
    {
        // NOTE: original quirk: the base record is tested for null only after the call. IsFemale does not allow
        // null (the merged TESNPC.cpp reads the form type at once), so the test comes too late to help.
        const SEX sex = data.objectReference->IsFemale();
        if (!data.objectReference) {
            return sex;
        }
        if (!data.objectReference->UsesOppositeGenderAnims()) {
            return sex;
        }
        return sex == kMale ? kFemale : kMale;
    }

    std::uint64_t unk0A0[11];      // 0A0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

enum ENTRY_POINT : std::uint32_t
{
    kSetBooleanGraphVariable = 54
};

void HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, BShkbAnimationGraph* a_graph);  // callee at 0x38cff0

extern Setting    g_humanoidFootIKEnable;  // rva: 0x20b6bc0
extern const char kIsBeastRaceName[];      // rva: 0x191c228
