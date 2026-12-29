// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; Address Library names; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp:2224
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::InitiateBumpReactionPackage, CopyAllFlags, CalculateProcedureType, IMovementQueryDeltas, SetPackageLocation, SetPackageTarget, SetTargType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageLocation, PackageLocation::SetLocReference, PackageTarget, PackageTarget::SetTargReference, PACKAGE_DATA, Actor::IsGhost, Actor::StopMoving, AIProcess::SetupSpecialIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Actor::PutCreatedPackage, TESPackage, TESObjectREFR, TESIdleForm, MovementControllerNPC, BSFixedString, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, packData, currentProcess, movementController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6fde50, SetPlayerActionReaction, TargetType, kReference, kObject, kBumpReaction, kMiscDialogue, kBumpSubtype, kBumpIdle, FindInterface, IsMovingFast, packTarget, currentPackage, g_movementQueryDeltasName, unk00 to unk158, GetInterface: GUESS(low)
// SetPickNewIdle, ProcessGreet: GUESS(low); the Fallout 4 decompilation has this name on AIProcess
// GetMovementSpeed: GUESS(low); the Fallout 4 decompilation calls it GetSpeed
// TESPackage::CreatePackage: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ActorProcess::GetRunOncePackage: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess: STANDIN GUESS(low); partial view, only what this function reads
// PackageLocation::locType, PackageLocation::rad, PackageLocation::data: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::targType, PackageTarget::target, PackageTarget::value: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESIdleForm;
class TESObjectREFR;

// Where a package takes place.
class PackageLocation
{
public:
    PackageLocation();                                // callee at 0x4a3370, declared only
    ~PackageLocation();                               // compared callee: 0x4a3460
    void SetLocReference(TESObjectREFR* a_reference);  // compared callee: 0x4a36b0

    std::uint64_t unk00;   // 00
    std::uint8_t locType;  // 08
    std::uint32_t rad;     // 0C
    void* data;            // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package acts on.
class PackageTarget
{
public:
    enum TargetType : std::uint32_t
    {
        kReference = 0,
        kObject = 1
    };

    PackageTarget();                                    // callee at 0x4a5820, declared only
    ~PackageTarget();                                   // callee at 0x4a5a20, declared only
    void SetTargType(TargetType a_type);                // callee at 0x4a5bd0, declared only
    void SetTargReference(TESObjectREFR* a_reference);  // compared callee: 0x4a5c40

    std::uint8_t targType;  // 00
    void* target;           // 08
    std::int32_t value;     // 10
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

struct PACKAGE_DATA
{
    std::uint32_t packFlags;             // 00
    std::uint8_t packType;               // 04
    std::uint8_t interruptOverrideType;  // 05
    std::uint8_t maxSpeed;               // 06
    std::uint8_t unk07;                  // 07
    std::uint16_t foBehaviorFlags;       // 08
    std::uint16_t packageSpecificFlags;  // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage
{
public:
    static constexpr std::uint8_t kBumpReaction = 0x20;

    static TESPackage* CreatePackage(std::uint32_t a_type);      // callee at 0x496a80, declared only
    void SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0, declared only
    void SetPackageTarget(const PackageTarget* a_target);        // callee at 0x4982d0, declared only
    void CopyAllFlags(const TESPackage* a_source);               // callee at 0x496fb0, declared only
    void CalculateProcedureType(Actor* a_actor);                 // callee at 0x49c530, declared only

    std::uint8_t unk00[0x20];   // 00
    PACKAGE_DATA packData;      // 20
    std::uint8_t unk2C[0x14];   // 2C
    PackageTarget* packTarget;  // 40
};
static_assert(offsetof(TESPackage, packTarget) == 0x40, "TESPackage::packTarget offset");

class ActorProcess
{
public:
    static constexpr std::uint32_t kMiscDialogue = 7;
    static constexpr std::uint32_t kBumpSubtype = 0x62;
    static constexpr std::uint32_t kBumpIdle = 0x5A;

    TESPackage* GetRunOncePackage();                      // compared callee: 0x721f50
    void Function6fde50();                                // compared callee: 0x6fde50
    void SetPickNewIdle(bool a_pick);                     // compared callee: 0x6f1280
    bool SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop, TESObjectREFR* a_target);  // compared callee: 0x6f0a20
    bool ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, void* a_topic, bool a_arg6, bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0, declared only
    void SetPlayerActionReaction(std::uint32_t a_action);  // compared callee: 0x700e90

    std::uint8_t unk00[0x20];    // 00
    TESPackage* currentPackage;  // 20
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x20, "ActorProcess::currentPackage offset");

class BSFixedString
{
public:
    const char* text;  // 0
};

// Answers questions about how an actor moves.
class IMovementQueryDeltas
{
public:
    virtual ~IMovementQueryDeltas();     // 00
    virtual float GetMovementSpeed() const;  // 01
};

extern const BSFixedString g_movementQueryDeltasName;  // 0x3350af0

class MovementControllerNPC
{
public:
    // The interface of this type that the controller has, if any.
    template <class T>
    T* GetInterface(const BSFixedString& a_name)
    {
        return static_cast<T*>(FindInterface(a_name));
    }

    virtual ~MovementControllerNPC();                          // 00
    virtual void Unk_01();                                     // 01
    virtual void Unk_02();                                     // 02
    virtual void* FindInterface(const BSFixedString& a_name);  // 03
};

class Actor
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual void Unk_99();  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Unk_A9();  // A9
    virtual void Unk_AA();  // AA
    virtual void Unk_AB();  // AB
    virtual void Unk_AC();  // AC
    virtual void Unk_AD();  // AD
    virtual void Unk_AE();  // AE
    virtual void Unk_AF();  // AF
    virtual void Unk_B0();  // B0
    virtual void Unk_B1();  // B1
    virtual void Unk_B2();  // B2
    virtual void Unk_B3();  // B3
    virtual void Unk_B4();  // B4
    virtual void Unk_B5();  // B5
    virtual void Unk_B6();  // B6
    virtual void Unk_B7();  // B7
    virtual void Unk_B8();  // B8
    virtual void Unk_B9();  // B9
    virtual void Unk_BA();  // BA
    virtual void Unk_BB();  // BB
    virtual void Unk_BC();  // BC
    virtual void Unk_BD();  // BD
    virtual void Unk_BE();  // BE
    virtual void Unk_BF();  // BF
    virtual void Unk_C0();  // C0
    virtual void Unk_C1();  // C1
    virtual void Unk_C2();  // C2
    virtual void Unk_C3();  // C3
    virtual void Unk_C4();  // C4
    virtual void Unk_C5();  // C5
    virtual void Unk_C6();  // C6
    virtual void Unk_C7();  // C7
    virtual void Unk_C8();  // C8
    virtual void Unk_C9();  // C9
    virtual void Unk_CA();  // CA
    virtual void Unk_CB();  // CB
    virtual void Unk_CC();  // CC
    virtual void Unk_CD();  // CD
    virtual void Unk_CE();  // CE
    virtual void Unk_CF();  // CF
    virtual void Unk_D0();  // D0
    virtual void Unk_D1();  // D1
    virtual void Unk_D2();  // D2
    virtual void Unk_D3();  // D3
    virtual void Unk_D4();  // D4
    virtual void Unk_D5();  // D5
    virtual void Unk_D6();  // D6
    virtual void Unk_D7();  // D7
    virtual void Unk_D8();  // D8
    virtual void Unk_D9();  // D9
    virtual void Unk_DA();  // DA
    virtual void Unk_DB();  // DB
    virtual void Unk_DC();  // DC
    virtual void Unk_DD();  // DD
    virtual void Unk_DE();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool IsGhost() const;                 // compared callee: 0x6756b0
    void StopMoving(float a_deltaTime);   // compared callee: 0x6a6050
    void InitiateBumpReactionPackage(TESObjectREFR* a_bumper, bool a_bigBump, bool a_silent);  // compared: 0x680b40

    // Walking pace does not count.
    bool IsMovingFast() const
    {
        bool fast = false;
        if (movementController) {
            IMovementQueryDeltas* deltas = movementController->GetInterface<IMovementQueryDeltas>(g_movementQueryDeltasName);
            if (deltas) {
                fast = deltas->GetMovementSpeed() >= 5.0f;
            }
        }
        return fast;
    }

    std::uint8_t unk08[0xF0];                   // 08
    ActorProcess* currentProcess;               // F8
    std::uint8_t unk100[0x50];                  // 100
    MovementControllerNPC* movementController;  // 150
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
