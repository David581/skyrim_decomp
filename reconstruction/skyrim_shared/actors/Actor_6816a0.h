// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; CrashLogger PDB names; Address Library names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:1406
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::InitiateEscortFollowerPackage, CopyAllFlags, CreateEscortFollowerPackage, AddFollower, GetNoCombatAlert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::GetCustomPackageData, IPackageDataAIWorldLocationHandle, PACKAGE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Actor::PutCreatedPackage, AddChange, TESPackage, TESForm, TESObjectREFR, BSHandleRefObject, TESCombatStyle, ExtraDataList, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, packData, combatStyle, procedureType, currentProcess, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::SetTarget, RefHandle, CreateActorHandle, GetActorHandle, GetRefHandle, g_nullHandle, kEscortFollower, kEscortFollowerProcedure, kNoCombatAlert, kFollowerChange, refCount, unk00 to unk88, SetNoCombatAlert: GUESS(low)
// SavePackageToExtraData, SetActionHeadTrackTarget: GUESS(low); the Fallout 4 decompilation has this name on AIProcess
// TESPackage::CreatePackage, SetPackType: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ComputeLastTimeProcessed: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess: STANDIN GUESS(low); partial view, only what this function reads
// TESCustomPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESCombatStyle;
class IPackageDataAIWorldLocationHandle;

class RefHandle
{
public:
    RefHandle(const RefHandle& a_other) : handle(a_other.handle) {}

    std::uint32_t handle;  // 0
};

extern const RefHandle g_nullHandle;  // 0x219e55c
RefHandle CreateActorHandle(Actor* a_actor);  // callee at 0x17e4b0, declared only

class TESCustomPackageData
{
public:
    void CreateEscortFollowerPackage(Actor& a_escorted, const IPackageDataAIWorldLocationHandle* a_destination, float a_minDistance, float a_maxDistance, bool a_stayClose, bool a_waitForEscort);  // callee at 0x49f9a0, declared only
};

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
    static constexpr std::uint32_t kEscortFollower = 0x12;
    static constexpr std::uint32_t kEscortFollowerProcedure = 0x2E;
    static constexpr std::uint32_t kNoCombatAlert = 1u << 23;

    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80, declared only
    void SetPackType(std::uint32_t a_type);                  // callee at 0x497810, declared only
    TESCustomPackageData* GetCustomPackageData();            // compared callee: 0x499c10
    void CopyAllFlags(const TESPackage* a_source);           // callee at 0x496fb0, declared only
    bool GetNoCombatAlert() const { return ((packData.packFlags >> 23) & 1) != 0; }

    void SetNoCombatAlert(bool a_set)
    {
        if (a_set) {
            packData.packFlags |= kNoCombatAlert;
        } else {
            packData.packFlags &= ~kNoCombatAlert;
        }
    }

    std::uint8_t unk00[0x20];     // 00
    PACKAGE_DATA packData;        // 20
    std::uint8_t unk2C[0x3C];     // 2C
    TESCombatStyle* combatStyle;  // 68
    std::uint8_t unk70[0x68];     // 70
    std::uint32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, combatStyle) == 0x68, "TESPackage::combatStyle offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class ActorProcess
{
public:
    void ComputeLastTimeProcessed();                         // compared callee: 0x6e8370
    void SavePackageToExtraData(Actor* a_actor);             // callee at 0x6eab20, declared only
    void SetTarget(Actor* a_actor, const RefHandle& a_target);  // compared callee: 0x6e9750
    void SetActionHeadTrackTarget(Actor* a_target);          // compared callee: 0x6fe6b0
};

class ExtraDataList
{
public:
    void AddFollower(const RefHandle& a_follower, float a_distance);  // callee at 0x1628a0, declared only
};

class TESForm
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
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    RefHandle GetRefHandle();  // compared callee: 0x2f60c0

    std::uint8_t unk30[0x40];  // 30
    ExtraDataList extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kFollowerChange = 0x800;

    // An actor nobody holds has no handle.
    RefHandle GetActorHandle()
    {
        if ((refCount & 0x3FF) == 0) {
            return g_nullHandle;
        }
        return CreateActorHandle(this);
    }

    // compared: 0x6816a0
    TESPackage* InitiateEscortFollowerPackage(Actor& a_escorted, const IPackageDataAIWorldLocationHandle* a_destination, const TESPackage* a_template, float a_minDistance, float a_maxDistance, bool a_stayClose, bool a_waitForEscort);

    std::uint8_t unk78[0x80];      // 78
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
