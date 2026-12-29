// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations of momusdigital/f4_decomp@ac7151ed through merged units; the pinned image listing). The bodies of momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 that the header cites were not opened while drafting.
// Code origin: reconstructed from the pinned image listing; the inline helpers of the header adapted as listed there under Adapted bodies; isolated partial type declarations; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: GetSmartPointer for actors, HandleEntry_672e30::IsCurrent and NiPointer::operator= from the merged unit skyrim_shared/refs/BSPointerHandle_2676c0.cpp and its header; Actor::IsSittingOrSleeping from the merged unit skyrim_shared/actors/Actor_679460.cpp; BGSDefaultObjectManager::GetObject from the merged unit bsscript/Actor_675110.h (resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_a_f4.cpp:112 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_3_o2.cpp:357 resembles MovementControllerNPC::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_0_o2.cpp:441 resembles MovementControllerNPC::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, NiPointer, BSTSmartPointer, MovementControllerNPC, TESForm, TESFullName, TESBoundObject, TESFurniture, TESObjectREFR, Actor, PlayerCharacter, AIProcess, CombatController, TESPackage, TESTopic, TESTopicInfo, BGSScene, BGSStoryTeller, BGSDefaultObjectManager, BGSSoundCategory, BSISoundCategory, BGSDialogueBranch, NiAVObject, BSSoundHandle, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ActorHandle_672e30, ObjectRefHandle_672e30: GUESS(low) STANDIN; handle wrappers
// IncRefCount, DecRefCount, DeleteThis, IncRef, DecRef, operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentScene, GetExclusiveBranch, PauseCurrentDialogue, Get3D2, InitiateGetUpPackage, IsOnMount, GetBaseObject, GetSitSleepState, GetObject, objects, objectInit, IsValid, soundID, assumeSuccess, state, GetFloat, GetSingleton, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, sitSleepState, SIT_SLEEP_STATE, kNormal, kIsSitting, kIsSleeping, boolBits, currentProcess, voiceTimer, movementController, combatController, emotionType, emotionValue, parentTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets come from the listing
// SetDialogueWithPlayer, MenuTopicManager, BeginDialogueWithPlayer, GetSpeaker, IsOnFlyingMount, DispelAlteredStates, StopMovement6a61f0, InterruptCast6d6690: CRASHLOGGER_PDB(59818@2026.10.24); some with the address appended
// EvaluateProgressionFlag, GetRunningQuestTopicInfo, CheckforNewPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); after the merged units skyrim_shared/quest/BGSScene_3a7de0.h and skyrim_shared/refs/TESObjectREFR_2e0870.h
// MustExitToTalk, SetTalkingToPlayer, GetLastGreeting, SetLastGreeting, GetGreetingTimer, SetGreetingTimer, GetExclusiveTimer, SetExclusiveTimer, GetDialogueTimer, ModDialogueTimer, SetDialogueHeadtrackTarget, SetSoundCategory, GetTopicInfoForPlayerGreeting2e01b0: GUESS(low); named as in merged units
// g_exclusiveGreetingTimerSetting20a0020, g_greetingTimerSetting209fff0, g_dialogueModeTimerSetting20a0308: GUESS(low); float settings for greeting and dialogue timers, with the address appended
// t_memoryContext672e30_tls_0x768, MemoryContextScope_672e30, kDialogueContext, saved: GUESS(low); a value kept per thread, as in merged units
// HandleEntry_672e30, kAgeMask, kInUseBit, kIndexMask, kIndexShift, IsCurrent, g_handleTable21a4280, GetSmartPointer: GUESS(low); as in the merged units above
// Function98e450, Function756b80, Function755cb0, Function6f4b40, Function702600, Function562710, Function3efe60, Function6f6ba0, Function6fe850, Function67ded0, Function1e5f10, GetOccupiedFurniture725300, GetMount6d3120: GUESS(low); callees named by address or by their use here
// HandlePointer_672e30, OnDialogueStart50, IsAlarmPackage, IsVoiceActive, IsExclusive, AreBothHello, SetBoolBit, TestBit672e30, kVoiceBits, kNoArchetype, kDialogueVoiceCategory, kObjectCount, kAlarmedBit, kUnk12, kMaskRefCount, refCount, ptr, objectReference, PackageType_672e30, kAlarm, kHello, package, packType, topicSubtype, ActorAction_672e30, kPlayerDialogue, DialogueType_672e30, kMiscDialogue: GUESS(low); descriptive names for observed values, fields and tests
// g_player3230778, g_menuTopicManager31df408, g_storyTeller21a36e8: GUESS(low); as in merged units
// IsSittingOrSleeping, ignoreMount: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_679460.h
// handle, other, next, enabled, alarmedDialogue, bit, infoFlags, category, SlotNN, unkNN, remaining parameters: GUESS(low); fields, unknown ranges and roles
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class BGSDialogueBranch;
class NiAVObject;
class PlayerCharacter;
class TESObjectREFR;
class TESTopicInfo;

// The current allocation context of this thread (guess).
extern thread_local std::uint32_t t_memoryContext672e30_tls_0x768;

constexpr std::uint32_t kDialogueContext = 0x75;

// Sets the allocation context and puts the old one back at the end of the scope.
class MemoryContextScope_672e30
{
public:
    explicit MemoryContextScope_672e30(std::uint32_t context) : saved(t_memoryContext672e30_tls_0x768)
    {
        t_memoryContext672e30_tls_0x768 = context;
    }
    ~MemoryContextScope_672e30() { t_memoryContext672e30_tls_0x768 = saved; }

private:
    std::uint32_t saved;
};

// Reads one bit of a flag word.
template <class T>
inline bool TestBit672e30(T flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct Setting
{
    // The setting's value read as a float.
    float GetFloat() const { return data; }

    std::uint64_t unk00;  // 00
    float         data;   // 08
};

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kMaskRefCount = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // The count is shared across threads, so it is changed by interlocked operations.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    void DecRefCount()
    {
        // atomic: the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kMaskRefCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
class NiPointer;

struct ActorHandle_672e30
{
    ActorHandle_672e30();

    std::uint32_t handle;  // 00
};

struct ObjectRefHandle_672e30
{
    ObjectRefHandle_672e30();

    std::uint32_t handle;  // 00
};

bool GetSmartPointer(const ObjectRefHandle_672e30& handle, NiPointer<TESObjectREFR>& out);  // callee at 0x17ed00
bool GetSmartPointer(const ActorHandle_672e30& handle, NiPointer<Actor>& out);              // callee at 0x2676c0, body below

// One slot of the table behind the handles.
struct HandleEntry_672e30
{
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;

    // Whether the slot is in use and still has the age that a handle to it carries.
    bool IsCurrent(std::uint32_t age) const { return (flags & kInUseBit) != 0 && (flags & kAgeMask) == age; }

    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry_672e30) == 0x10, "HandleEntry size");

extern HandleEntry_672e30 g_handleTable21a4280[];  // data at 0x21a4280

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer() : ptr(nullptr) {}
    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* next)
    {
        if (ptr != next) {
            T* const old = ptr;
            if (next) {
                next->IncRefCount();
            }
            ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

// Holds the object that a handle names, for as long as the pointer lives.
template <class T>
class HandlePointer_672e30 : public NiPointer<T>
{
public:
    template <class Handle>
    explicit HandlePointer_672e30(const Handle& handle)
    {
        GetSmartPointer(handle, *this);
    }
};

// Intrusive pointer to an object that counts its own uses.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& other) : ptr(other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~BSTSmartPointer()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

private:
    T* ptr;  // 00
};


// Partial view: the movement controller that is told when a dialogue starts.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void OnDialogueStart50(std::uint32_t arg);  // 0A

    // The count is shared across threads, so it is changed by interlocked operations.
    void IncRef() { _InterlockedIncrement(&refCount); }
    // atomic: the count is shared across threads
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long refCount;  // 08
};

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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESFurniture : public TESBoundObject
{
public:
    bool MustExitToTalk() const;  // callee at 0x26e6e0
};

enum class PackageType_672e30 : std::uint8_t
{
    kAlarm = 0x15
};

class TESPackage : public TESForm
{
public:
    std::uint32_t      unk20;     // 20
    PackageType_672e30 packType;  // 24
};

class TESTopic : public TESForm
{
public:
    static constexpr std::uint16_t kHello = 0x4F;

    bool Function3efe60() const;  // callee at 0x3efe60

    std::uint8_t  unk20[0x12];   // 20
    std::uint16_t topicSubtype;  // 32
};
static_assert(offsetof(TESTopic, topicSubtype) == 0x32, "TESTopic::topicSubtype offset");

class TESTopicInfo : public TESForm
{
public:
    // True when the line has the flag that rules out saying it again (guess).
    bool IsExclusive() const { return TestBit672e30(infoFlags, 6); }

    // True when both lines belong to hello topics.
    bool AreBothHello(const TESTopicInfo& other) const
    {
        return other.parentTopic && other.parentTopic->topicSubtype == TESTopic::kHello && parentTopic &&
               parentTopic->topicSubtype == TESTopic::kHello;
    }

    TESTopic*     parentTopic;  // 20
    std::uint8_t  unk28[0x14];  // 28
    std::uint16_t infoFlags;    // 3C
};
static_assert(offsetof(TESTopicInfo, infoFlags) == 0x3C, "TESTopicInfo::infoFlags offset");

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    std::uint64_t unk08;  // 08
};

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kDialogueVoiceCategory = 136;
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::size_t index) const { return objectInit[index] ? objects[index] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class BSSoundHandle
{
public:
    BSSoundHandle(const BSSoundHandle& other) :
        soundID(other.soundID), assumeSuccess(other.assumeSuccess), state(other.state)
    {}

    bool IsValid() const;                                                            // callee at 0xcc9730
    void SetSoundCategory(BSISoundCategory* category, std::uint16_t fadeMilliseconds);  // callee at 0xcc9790

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// What happened to an actor of a scene.
enum ActorAction_672e30 : std::uint32_t
{
    kPlayerDialogue = 2
};

class BGSScene : public TESForm
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* actor, ActorAction_672e30 action, bool actionDone);  // callee at 0x3a7de0

    std::uint8_t unk20[0x92];  // 20
    bool         unkB2;        // B2
};
static_assert(offsetof(BGSScene, unkB2) == 0xB2, "BGSScene::unkB2 offset");

class CombatController
{
public:
    void Function562710();  // callee at 0x562710
};

class AIProcess
{
public:
    ObjectRefHandle_672e30 GetOccupiedFurniture725300() const;                     // callee at 0x725300
    void                   Function6f4b40();                                       // callee at 0x6f4b40
    void                   Function702600(bool forceGreet, TESTopicInfo* topicInfo);  // callee at 0x702600
    void                   SetTalkingToPlayer(bool enabled);                       // callee at 0x6f51a0
    TESTopicInfo*          GetLastGreeting() const;                                // callee at 0x6f6fe0
    void                   SetLastGreeting(TESTopicInfo* greeting);                // callee at 0x6f7000
    float                  GetGreetingTimer() const;                               // callee at 0x6f6fa0
    void                   SetGreetingTimer(float seconds);                        // callee at 0x6f6fc0
    float                  GetExclusiveTimer() const;                              // callee at 0x6f7020
    void                   SetExclusiveTimer(float seconds);                       // callee at 0x6f7040
    const BSSoundHandle&   Function6f6ba0(std::int32_t index) const;               // callee at 0x6f6ba0
    float                  GetDialogueTimer() const;                               // callee at 0x6f35b0
    void                   ModDialogueTimer(float seconds);                        // callee at 0x6f35d0
    void                   SetDialogueHeadtrackTarget(TESObjectREFR* target);      // callee at 0x6fe710
    void                   Function6fe850(bool enabled);                           // callee at 0x6fe850
    bool                   CheckforNewPackage(Actor* actor, bool force);           // callee at 0x6e8240

    // True while the actor runs an alarm package.
    bool IsAlarmPackage() const { return package && package->packType == PackageType_672e30::kAlarm; }

    std::uint8_t unk00[0x20];  // 00
    TESPackage*  package;      // 20
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual bool SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo* topicInfo);  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void Slot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99

    TESBoundObject* GetBaseObject() const { return objectReference; }

    TESTopicInfo* GetTopicInfoForPlayerGreeting2e01b0();  // callee at 0x2e01b0

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[11];        // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

class Actor : public TESObjectREFR
{
public:
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void InitiateGetUpPackage();  // DE

    static constexpr std::int32_t kNoArchetype = -1;

    bool SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo* topicInfo) override;  // 41, compared: 0x672e30

    bool               IsOnMount() const;                           // callee at 0x285a30
    bool               IsOnFlyingMount() const;                     // callee at 0x6abb10
    void               DispelAlteredStates(std::int32_t exception); // callee at 0x6d9880
    ActorHandle_672e30 GetMount6d3120() const;                      // callee at 0x6d3120
    void               StopMovement6a61f0();                        // callee at 0x6a61f0
    void               InterruptCast6d6690(bool refund);            // callee at 0x6d6690
    void               Function67ded0(TESTopicInfo* topicInfo);     // callee at 0x67ded0
    void               Function1e5f10(bool enabled);                // callee at 0x1e5f10

    // True until both voice bits are set and the voice timer has run out (guess: the actor can still speak).
    bool IsVoiceActive() const { return (boolBits & kVoiceBits) != kVoiceBits || !(voiceTimer <= 0.0f); }

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(sitSleepState); }

    // The function at 0x679460, inlined where this unit uses it.
    // Whether the actor sits or sleeps. One on a mount does not count, unless ignoreMount is set.
    bool IsSittingOrSleeping(bool ignoreMount) const
    {
        if (ignoreMount || !IsOnMount()) {
            switch (GetSitSleepState()) {
            case SIT_SLEEP_STATE::kNormal:
                return false;
            case SIT_SLEEP_STATE::kIsSitting:
            case SIT_SLEEP_STATE::kIsSleeping:
                return true;
            }
        }
        return false;
    }

    // Turns one of the actor's flags on or off.
    void SetBoolBit(std::uint32_t bit, bool enabled) { boolBits = enabled ? (boolBits | (1u << bit)) : (boolBits & ~(1u << bit)); }

    static constexpr std::uint32_t kVoiceBits = (1u << 7) | (1u << 8);
    static constexpr std::uint32_t kAlarmedBit = 30;
    static constexpr std::uint32_t kUnk12 = 12;

    std::uint64_t   unk0A0[5];           // 0A0
    std::uint32_t   unk0C8Low : 14;      // 0C8
    std::uint32_t   sitSleepState : 4;
    std::uint32_t   unk0C8High : 14;
    std::uint32_t   unk0CC[7];           // 0CC
    std::uint32_t   boolBits;            // 0E8
    std::uint32_t   unk0EC[3];           // 0EC
    AIProcess*      currentProcess;      // 0F8
    std::uint32_t   unk100[4];           // 100
    float           voiceTimer;          // 110
    std::uint32_t   unk114[15];          // 114
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
    std::uint64_t     unk158;            // 158
    CombatController* combatController;  // 160
    std::uint32_t     unk168[3];         // 168
    std::uint32_t     emotionType;       // 174
    std::uint32_t     emotionValue;      // 178
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, emotionType) == 0x174, "Actor::emotionType offset");

// Points out at the actor that the handle names, or at nothing when the handle is empty or stale.
// Returns whether out holds an actor.
inline bool GetSmartPointer(const ActorHandle_672e30& handle, NiPointer<Actor>& out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t raw = handle.handle;
    if (raw != 0) {
        const std::uint32_t       index = raw & kIndexMask;
        const std::uint32_t       age = raw & HandleEntry_672e30::kAgeMask;
        const HandleEntry_672e30& entry = g_handleTable21a4280[index];
        out = static_cast<Actor*>(entry.ptr);
        if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(out->refCount) >> kIndexShift) != index) {
            out = nullptr;
        }
    } else {
        out = nullptr;
    }
    return static_cast<bool>(out);
}

class PlayerCharacter : public Actor
{
public:
    bool Function756b80() const;                 // callee at 0x756b80
    void Function755cb0(bool alarmedDialogue);   // callee at 0x755cb0
};

class MenuTopicManager
{
public:
    TESObjectREFR* GetSpeaker() const;  // callee at 0x5f06c0
    bool BeginDialogueWithPlayer(TESObjectREFR* speaker, bool forceGreet, TESTopicInfo* topicInfo, bool resume);  // callee at 0x5ef4c0
};

enum DialogueType_672e30 : std::uint32_t
{
    kMiscDialogue = 7
};

class BGSStoryTeller
{
public:
    TESTopicInfo* GetRunningQuestTopicInfo(DialogueType_672e30 type, std::uint32_t subtype, TESObjectREFR* speaker, TESObjectREFR* target, TESTopic* startTopic, BGSDialogueBranch* branch);  // callee at 0x53bdd0
};

void Function98e450();  // callee at 0x98e450

extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern BGSStoryTeller*   g_storyTeller21a36e8;       // data at 0x21a36e8

extern Setting g_exclusiveGreetingTimerSetting20a0020;  // data at 0x20a0020
extern Setting g_greetingTimerSetting209fff0;           // data at 0x209fff0
extern Setting g_dialogueModeTimerSetting20a0308;       // data at 0x20a0308
