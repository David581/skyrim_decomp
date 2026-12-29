// Source exposure: mixed (pinned image listing; community declarations; FO4 and F3 sibling names; CrashLogger PDB names; merged units; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_f4.cpp:618 (Actor::GetProcessLevel resembles it; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 (TESObjectREFR::AsActor resembles it; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h; NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h; labelled there
// Actor::EvaluatePackage, TESPackage::GetInitialTargetCount, TESPackage::IsInterruptPackage, TESForm::IsCreated, Calendar::GetHour, ExtraDataList::data, ExtraDataList::presence: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24); without the old-build address suffix
// TESForm, TESObjectREFR, Actor, PlayerCharacter, TESPackage, ActorPackage, AIProcess, ExtraDataList, bhkCharacterController, Calendar, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// PackageTarget, TESObjectCELL, BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// GetCurrentScene, IsDead, IsInCombat, commandTimer, InitiateGetUpPackage, StopCombat, a_notEssential, a_immediate, a_resetAI, a_actor, a_value, a_callback, a_arg1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions and parameter names of CommonLibSSE-NG
// formFlags, formID, formType, parentCell, extraList, sitSleepState, boolBits, boolFlags, currentProcess, combatController, currentPackage, package, processLevel, packTarg, bhkCharacterController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, ActorCharacter, SIT_SLEEP_STATE, kNormal, kIsSitting, kIsSleeping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEvpBuffered, kResetAI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags of RE/A/Actor.h
// CheckforNewPackage, RemoveFollower, CreateFollownoEscort: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names through the merged units of the same callees
// angle, location: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ProcessGreet, ChangePackage, ClearCurrentDataforProcess, AsActor, GetActorHandle, GetTarget, IsFollower, SetTargetActivated, SetCurrentActionComplete, SetPackageDoneOnce, SetNumberItemsActivate, ClearCurrentPackage, UnlocksDoorsAtEnd, IsDoingFavor, lastCheckHour48: GUESS(low); names after the merged units of the same callees and member
// SetInCommandState6f50f0, ResolveHandle75adf0, Function75ae60, Function687cd0, Function67f5b0, Function687080, Function7517d0, Function7246a0, Function6f6470, Function6f64b0, Function6f2230, Function1ba6c0, Function6e6530: GUESS(low); placeholder names as in the merged units
// ActorHandle, ObjectRefHandle, ObjectRefHandlePtr, ReferenceCallback, GetProcessLevel, IsGettingOffMount, GetFurnitureIndex, SetFurniture, GetProcessPackage, kUnk11, kGettingOffMountBit, writerThread, lock: GUESS(low); roles inferred from use
// g_actor31df300, g_player3230778, g_dataHandler219ded8, g_calendar21a05d0, g_invalidHandle219e55c: GUESS(low); globals as in the merged units
// Slot01 through SlotE4, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// a_start, a_keepSeat, a_type, a_subtype, a_target, a_topic, a_arg6, a_arg7, a_arg8, a_arg9, a_inCommandState, a_newPackage, a_force, a_done, a_activated, a_complete, a_count, a_state, a_furniture, a_markerIndex, a_follower, a_cell, a_position, a_radius, a_otherPosition, a_otherRadius, a_context, a_buffered, a_reference: GUESS(low); parameter names
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class Actor;
class BGSScene;
class PackageTarget;
class TESObjectCELL;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class SIT_SLEEP_STATE
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

// The base of every form.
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

    bool IsCreated() const;  // callee at 0x1e6010

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B;      // 1B
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A task that an actor carries out.
class TESPackage : public TESForm
{
public:
    bool         UnlocksDoorsAtEnd() const;      // callee at 0x4972e0
    std::int32_t GetInitialTargetCount() const;  // callee at 0x49c430
    bool         IsInterruptPackage() const;     // callee at 0x49c4d0

    std::uint64_t  unk20[4];  // 20
    PackageTarget* packTarg;  // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "packTarg offset");

class ExtraDataList
{
public:
    virtual ~ExtraDataList();  // 00

    void RemoveFollower(const ActorHandle& a_follower);  // callee at 0x162d80

    void*         data;          // 08
    void*         presence;      // 10
    std::uint32_t writerThread;  // 18
    std::uint32_t lock;          // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class bhkCharacterController
{
public:
    static constexpr std::uint32_t kUnk11 = 1u << 11;

    std::uint64_t unk000[0x43];  // 000
    std::uint32_t flags;         // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "controller flags offset");

// The package an actor runs. Partial view.
struct ActorPackage
{
    std::uint64_t unk00;     // 00
    TESPackage*   package;   // 08
    std::uint64_t unk10[4];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// The part of an actor that runs its AI.
class AIProcess
{
public:
    bool                    CheckforNewPackage(Actor* a_actor, bool a_force);  // callee at 0x6e8240
    void                    SetCurrentActionComplete(bool a_complete);         // callee at 0x6e96b0
    ObjectRefHandle         GetTarget() const;                                 // callee at 0x6e9700
    void                    SetNumberItemsActivate(std::int32_t a_count);      // callee at 0x6e97e0
    void                    ClearCurrentPackage(Actor* a_actor);               // callee at 0x6e99e0
    bool                    IsFollower() const;                                // callee at 0x6ea1a0
    void                    SetTargetActivated(bool a_activated);              // callee at 0x6ea920
    void                    SetPackageDoneOnce(bool a_done);                   // callee at 0x6eaad0
    void                    Function6f2230(void* a_value);                     // callee at 0x6f2230
    void                    CreateFollownoEscort(Actor* a_actor, bool a_keepSeat, bool a_force);  // callee at 0x6f3370
    // Makes the actor say a line of the given kind.
    bool                    ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, void* a_topic, bool a_arg6, bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0
    void                    SetInCommandState6f50f0(bool a_inCommandState);    // callee at 0x6f50f0
    bool                    IsDoingFavor() const;                              // callee at 0x6f5120
    std::int32_t            Function6f6470() const;                            // callee at 0x6f6470
    void                    Function6f64b0(std::int32_t a_markerIndex, void* a_value);  // callee at 0x6f64b0
    void                    ChangePackage(Actor* a_actor, TESPackage* a_newPackage);  // callee at 0x6fd590
    bhkCharacterController* GetCharacterController();                          // callee at 0x722110
    void                    Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::int32_t a_value);  // callee at 0x7246a0
    void                    ClearCurrentDataforProcess(Actor* a_actor);        // callee at 0x726820

    std::uint64_t unk000[3];        // 000
    ActorPackage  currentPackage;   // 018
    float         lastCheckHour48;  // 048
    std::uint32_t unk04C;           // 04C
    std::uint64_t unk050[0x1C];     // 050
    std::uint32_t unk130;           // 130
    std::uint16_t unk134;           // 134
    std::uint8_t  unk136;           // 136
    std::uint8_t  processLevel;     // 137
};
static_assert(offsetof(AIProcess, lastCheckHour48) == 0x48, "lastCheckHour48 offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "processLevel offset");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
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
    virtual BGSScene* GetCurrentScene() const;  // 4A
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    // The reference as an actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint64_t  unk30[3];    // 30
    NiPoint3       angle;       // 48
    NiPoint3       location;    // 54
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "location offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A reference that acts for itself. The bases after the reference are kept as unknown ranges.
class Actor : public TESObjectREFR
{
public:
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
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();  // E4
    virtual void StopCombat();  // E5

    static constexpr std::uint32_t kEvpBuffered = 1u << 16;
    static constexpr std::uint32_t kResetAI = 1u << 17;
    static constexpr std::uint32_t kGettingOffMountBit = 3;

    void EvaluatePackage(bool a_immediate, bool a_resetAI);  // compared: 0x67f7b0

    TESPackage* Function67f5b0() const;       // callee at 0x67f5b0; the package to go back to
    void        Function687080(bool a_arg1);  // callee at 0x687080; ends the current package
    ActorHandle GetActorHandle();             // callee at 0x687400

    // Starts or ends the state in which the player gives this actor orders.
    void Function687cd0(bool a_start);  // compared: 0x687cd0

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(sitSleepState); }

    // The level of the process, zero for the highest, or -1 without one.
    std::int32_t GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : -1; }

    bool IsGettingOffMount() const { return ((boolFlags >> kGettingOffMountBit) & 1) != 0; }

    // The marker of the furniture in use, or -1 without a process.
    std::int32_t GetFurnitureIndex() const { return currentProcess ? currentProcess->Function6f6470() : -1; }

    // Notes the furniture in use by its marker; -1 for none.
    void SetFurniture(std::int32_t a_markerIndex, void* a_value)
    {
        if (currentProcess) {
            currentProcess->Function6f64b0(a_markerIndex, a_value);
        }
    }

    // The package the process runs, if any.
    TESPackage* GetProcessPackage() const { return currentProcess ? currentProcess->currentPackage.package : nullptr; }

    // Notes whether a package evaluation waits for the next update.
    void SetEvpBuffered(bool a_buffered)
    {
        if (a_buffered) {
            boolBits |= kEvpBuffered;
        } else {
            boolBits &= ~kEvpBuffered;
        }
    }

    // Notes whether that evaluation starts the AI over.
    void SetResetAI(bool a_resetAI)
    {
        if (a_resetAI) {
            boolBits |= kResetAI;
        } else {
            boolBits &= ~kResetAI;
        }
    }

    std::uint64_t unk0A0[5];          // 0A0
    std::uint32_t unk0C8 : 14;        // 0C8:00
    std::uint32_t sitSleepState : 4;  // 0C8:14
    std::uint32_t unk0C8_18 : 14;     // 0C8:18
    std::uint32_t unk0CC;             // 0CC
    std::uint64_t unk0D0[3];          // 0D0
    std::uint32_t boolBits;           // 0E8
    std::uint32_t unk0EC;             // 0EC
    std::uint64_t unk0F0;             // 0F0
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[0xC];        // 100
    void*         combatController;   // 160
    std::uint64_t unk168[0x13];       // 168
    std::uint32_t unk200;             // 200
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "combatController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "boolFlags offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    bool   Function7517d0() const;          // callee at 0x7517d0
    Actor* ResolveHandle75adf0();           // callee at 0x75adf0; the actor that takes orders
    void   Function75ae60(Actor* a_actor);  // callee at 0x75ae60; sets that actor

    std::uint64_t unk208[0x11C];  // 208
    float         commandTimer;   // AE8
};
static_assert(offsetof(PlayerCharacter, commandTimer) == 0xAE8, "commandTimer offset");

// The game's date and time.
class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};

using ReferenceCallback = bool (*)(TESObjectREFR* a_reference, void* a_context);

// The callback's signature is a guess; only its address is used here.
bool Function6e6530(TESObjectREFR* a_reference, void* a_context);  // external: 0x6e6530

class TESDataHandler
{
public:
    // Runs the callback on the references around two positions of a cell.
    void Function1ba6c0(TESObjectCELL* a_cell, const NiPoint3* a_position, float a_radius, const NiPoint3* a_otherPosition,
        float a_otherRadius, ReferenceCallback a_callback, void* a_context);  // callee at 0x1ba6c0
};

extern Actor*           g_actor31df300;         // data at 0x31df300; the player as an actor
extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern TESDataHandler*  g_dataHandler219ded8;   // data at 0x219ded8
extern Calendar*        g_calendar21a05d0;      // data at 0x21a05d0
extern ObjectRefHandle  g_invalidHandle219e55c;  // data at 0x219e55c; the handle that names nothing
