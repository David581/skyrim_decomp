// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; partial type declarations; names as labelled below.
// Adapted bodies: reconstruction/skyrim_shared/refs/BSPointerHandle_2676c0.cpp (BSPointerHandleManagerInterface::GetSmartPointer), reconstruction/skyrim_shared/refs/BSPointerHandle_2676c0.h (HandleEntry::IsCurrent, NiPointer::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:56 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:23 resembles NiPointer::Attach (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_c_o2.cpp:1140 resembles Actor::IsTrespassing (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/BSPointerHandle_2676c0.h
// HandleEntry, HandleEntry::IsCurrent, HandleEntry::flags, kAgeMask, kInUseBit, kIndexMask, kIndexShift, g_handleTable: GUESS(low); from skyrim_shared/refs/BSPointerHandle_2676c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting: from bsmain/Setting_116fda0.h, labelled there
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject, MagicTarget, ActorValueOwner, ActorState, ProcessLists, TESObjectCELL, BGSLocation, NiPointer, BSPointerHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, BSHandleRefObject::kRefCountMask, NiPointer::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR::parentCell, TESObjectCELL::cellFlags, Actor::boolFlags, BGSLocation::cleared, FormType, FormType::Faction, TESObjectREFR::IsDead, Actor::IsInMidair, Actor::IsTrespassing, TESObjectREFR::CreateRefHandle, TESObjectREFR::GetCurrentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets come from the listing
// PlayerCharacter::CanSleepWait: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger lists it under Actor, but it reads a member past the end of Actor
// Actor::IsOnFlyingMount, ActorState::DoGetMoveModeBits, TESObjectCELL::GetCantWaitHere, TESObjectREFR::GetOwner, TESObjectREFR::IsAnOwner, ProcessLists::AreHostileActorsNear, MagicTarget::HasMagicEffectThatCausesDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists::IsActorTargetingREFinPackage, ProcessLists::GetActorRefInHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units of the callees name them
// Actor::IsKnockedDown, TESObjectREFR::Function2ff6d0, RefrDispatcher_743ef0, RefrDispatcher_743ef0::Function5503f0, ShowNotification991a30, g_processLists219e570, g_player3230778, g_refrDispatcher31df410, g_invalidHandle219e55c, flagsB12: GUESS(low); named as in merged units
// g_noWaitDefaultSetting, g_noWaitTrespassSetting, g_noWaitWarnedSetting, g_noWaitHostileNearSetting, g_noWaitInAirSetting, g_noWaitInCellSetting, g_noWaitTakingDamageSetting, g_noWaitDuringAlarmSetting, g_noSleepDefaultSetting, g_noSleepTrespassSetting, g_noSleepWarnedSetting, g_noSleepHostileNearSetting, g_noSleepInAirSetting, g_noSleepInCellSetting, g_noSleepTakingDamageSetting, g_noSleepDuringAlarmSetting, g_noSleepOwnedBedSetting, g_objectInUseSetting: GUESS(low)
// TESNPC, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); form types without members of their own here
// ActorPointer_743ef0, BSHandleRefObject::refCount, ShowRefusal, g_menuCancelSound1b58f80, RefrDispatcher_743ef0::GetSingleton, Attach, IsGettingOffMount, IsWarnedToLeave, IsWaitingBlocked, kTrespassingBit, kGettingOffMountBit, kWarnToLeaveBit, kWaitingBlockedBit, kAlarm, kSwimming, ptr, handle: GUESS(low)
// sleeping, sleepMessage, waitMessage, value, index, age, entry, out, bed, rhs, target, old, reference, packageType, onlyHigh, buffer, npc, faction, mustDetect, nearest, candidate, useFaction, requiresOwner, unreserved, notEssential, modeBits, text, sound, cancelIfAlreadyQueued, Slot01 to Slot98, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsmain/Setting_116fda0.h"

class Actor;

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the reference count is an interlocked counter shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the reference count is an interlocked counter shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// The number that names a reference; a new one names nothing.
extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

template <class T>
struct BSPointerHandle
{
    BSPointerHandle() : handle(g_invalidHandle219e55c) {}

    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& rhs)
    {
        if (ptr != rhs.ptr) {
            T* const old = ptr;
            Attach(rhs.ptr);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Takes the new reference before it drops the old one.
    NiPointer& operator=(T* target)
    {
        if (ptr != target) {
            T* const old = ptr;
            Attach(target);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

private:
    // Adds one use to the object, if there is one, and stores the pointer.
    void Attach(T* target)
    {
        if (target) {
            target->IncRefCount();
        }
        ptr = target;
    }

    T* ptr;  // 00
};

// Turns handles into pointers.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const ActorHandle& handle, NiPointer<T>& out);  // callee at 0x2676c0 for actors
};

// Holds the actor that a handle names.
class ActorPointer_743ef0 : public NiPointer<Actor>
{
public:
    explicit ActorPointer_743ef0(const ActorHandle& handle) { BSPointerHandleManagerInterface<Actor>::GetSmartPointer(handle, *this); }
};

enum class FormType : std::uint8_t
{
    Faction = 0x0B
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
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESForm
{
};

class TESFaction : public TESForm
{
};

class BGSLocation : public TESForm
{
public:
    std::uint64_t unk20[25];  // 20
    std::uint32_t unkE8;      // E8
    bool          cleared;    // EC
};
static_assert(offsetof(BGSLocation, cleared) == 0xEC, "BGSLocation::cleared offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint32_t kWarnToLeaveBit = 9;

    bool GetCantWaitHere() const;  // callee at 0x2bf750

    // Whether the player was asked to leave this place.
    bool IsWarnedToLeave() const { return (static_cast<std::uint16_t>(cellFlags >> kWarnToLeaveBit) & 1) != 0; }

    std::uint64_t unk20[4];   // 20
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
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
    virtual void Slot70();  // 70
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
    virtual bool IsDead(bool notEssential) const;  // 99

    ActorHandle  CreateRefHandle();                                                       // callee at 0x2f60c0
    BGSLocation* GetCurrentLocation() const;                                              // callee at 0x2f3b70
    bool         Function2ff6d0(bool unreserved);                                         // callee at 0x2ff6d0; whether a place on the furniture is free
    TESForm*     GetOwner() const;                                                        // callee at 0x300440
    bool         IsAnOwner(const Actor* candidate, bool useFaction, bool requiresOwner) const;  // callee at 0x300cf0

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    bool HasMagicEffectThatCausesDamage();  // callee at 0x5d18b0

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    static constexpr std::uint16_t kSwimming = 0x400;

    virtual ~ActorState();  // 00

    bool DoGetMoveModeBits(std::uint16_t modeBits) const;  // callee at 0x6e1530

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kGettingOffMountBit = 3;
    static constexpr std::uint32_t kTrespassingBit = 12;

    bool IsOnFlyingMount();      // callee at 0x6abb10
    bool IsInMidair();           // callee at 0x6747f0
    bool IsKnockedDown() const;  // callee at 0x687a20

    bool IsGettingOffMount() const { return (boolFlags >> kGettingOffMountBit) & 1; }
    bool IsTrespassing() const { return (boolFlags >> kTrespassingBit) & 1; }

    std::uint64_t unk0D0[38];  // 0D0
    std::uint32_t unk200;      // 200
    std::uint32_t boolFlags;   // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint8_t kWaitingBlockedBit = 1 << 1;

    bool CanSleepWait(TESObjectREFR* bed);  // compared: 0x743ef0

    bool IsWaitingBlocked() const { return (flagsB12 & kWaitingBlockedBit) != 0; }

    std::uint64_t unk208[289];  // 208
    std::uint16_t unkB10;       // B10
    std::uint8_t  flagsB12;     // B12
};
static_assert(offsetof(PlayerCharacter, flagsB12) == 0xB12, "PlayerCharacter::flagsB12 offset");

// One slot of the table behind the handles.
struct HandleEntry
{
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1u << 26;

    // Whether the slot is in use and still has the age that a handle to it carries.
    bool IsCurrent(std::uint32_t age) const { return (flags & kInUseBit) != 0 && (flags & kAgeMask) == age; }

    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];  // rva: 0x21a4280

// Points the output at the object that the handle names, or at nothing when the handle is empty or stale. Returns whether
// the output holds an object.
template <class T>
bool BSPointerHandleManagerInterface<T>::GetSmartPointer(const ActorHandle& handle, NiPointer<T>& out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t value = handle.handle;
    if (value != 0) {
        const std::uint32_t index = value & kIndexMask;
        const std::uint32_t age = value & HandleEntry::kAgeMask;
        const HandleEntry&  entry = g_handleTable[index];
        out = static_cast<T*>(entry.ptr);
        if (!entry.IsCurrent(age) || (static_cast<std::uint32_t>(out->refCount) >> kIndexShift) != index) {
            out = nullptr;
        }
    } else {
        out = nullptr;
    }
    return static_cast<bool>(out);
}

class ProcessLists
{
public:
    static constexpr std::int32_t kAlarm = 0x15;

    bool AreHostileActorsNear(void* buffer);  // callee at 0x785b30
    bool IsActorTargetingREFinPackage(const TESObjectREFR* reference, std::int32_t packageType, bool onlyHigh);  // callee at 0x77e960

    ActorHandle GetActorRefInHigh(TESNPC* npc, bool mustDetect);                    // callee at 0x77fb90
    ActorHandle GetActorRefInHigh(TESFaction* faction, bool mustDetect, bool nearest);  // callee at 0x77fc80
};

struct RefrDispatcher_743ef0
{
    static RefrDispatcher_743ef0* GetSingleton();

    bool Function5503f0(const ActorHandle& reference);  // callee at 0x5503f0
};

extern const char g_menuCancelSound1b58f80[];  // rva: 0x1b58f80; the name of the sound for a refused action

void ShowNotification991a30(const char* text, const char* sound, bool cancelIfAlreadyQueued);  // callee at 0x991a30

// Tells the player why they cannot sleep, or why they cannot wait.
inline void ShowRefusal(bool sleeping, const Setting& sleepMessage, const Setting& waitMessage)
{
    ShowNotification991a30(sleeping ? sleepMessage.data.s : waitMessage.data.s, g_menuCancelSound1b58f80, true);
}

extern ProcessLists*          g_processLists219e570;    // rva: 0x219e570
extern PlayerCharacter*       g_player3230778;          // rva: 0x3230778
extern RefrDispatcher_743ef0* g_refrDispatcher31df410;  // rva: 0x31df410

inline RefrDispatcher_743ef0* RefrDispatcher_743ef0::GetSingleton()
{
    return g_refrDispatcher31df410;
}

extern Setting g_objectInUseSetting;         // rva: 0x20aca50
extern Setting g_noWaitDefaultSetting;       // rva: 0x20af2b8
extern Setting g_noWaitTrespassSetting;      // rva: 0x20af2d0
extern Setting g_noWaitWarnedSetting;        // rva: 0x20af2e8
extern Setting g_noWaitHostileNearSetting;   // rva: 0x20af300
extern Setting g_noWaitInAirSetting;         // rva: 0x20af318
extern Setting g_noWaitInCellSetting;        // rva: 0x20af330
extern Setting g_noWaitTakingDamageSetting;  // rva: 0x20af348
extern Setting g_noWaitDuringAlarmSetting;   // rva: 0x20af360
extern Setting g_noSleepDefaultSetting;      // rva: 0x20af378
extern Setting g_noSleepTrespassSetting;     // rva: 0x20af390
extern Setting g_noSleepWarnedSetting;       // rva: 0x20af3a8
extern Setting g_noSleepHostileNearSetting;  // rva: 0x20af3c0
extern Setting g_noSleepInAirSetting;        // rva: 0x20af3d8
extern Setting g_noSleepInCellSetting;       // rva: 0x20af3f0
extern Setting g_noSleepTakingDamageSetting; // rva: 0x20af408
extern Setting g_noSleepDuringAlarmSetting;  // rva: 0x20af420
extern Setting g_noSleepOwnedBedSetting;     // rva: 0x20af438
