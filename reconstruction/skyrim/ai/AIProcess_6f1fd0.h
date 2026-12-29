// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_7_o2.cpp:254
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessCannibal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::AddToProcedureIndexRunning, AIProcess::SetRunOncePackage, AIProcess::SetupSpecialIdle, AIProcess::StopCurrentIdle, Actor::SendAssaultAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, HighProcessData, Actor, PlayerCharacter, TESForm, TESObjectREFR, TESPackage, TESIdleForm, NiPoint3, DrawWeaponMagicHands, formFlags, formType, currentProcess, weaponState, high, x, y, z, PlayerCharacter::SetAIDriven, activationHeight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// targetHandle, g_player, Function7200b0, Function6e96b0, Function6e96e0, Function686570, kActorCharacter, kIgnoredFlags, kAction64, kWeaponDrawn, stateLow, stateHigh, unk00 to unkD0: GUESS(low)
// location: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its member data.location
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;
class TESIdleForm;
class TESPackage;

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;
    static constexpr std::uint32_t kIgnoredFlags = 0x820;  // guess: a disabled or deleted reference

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

    std::uint8_t unk08[8];    // 08
    std::uint32_t formFlags;  // 10
    std::uint8_t unk14[6];    // 14
    std::uint8_t formType;    // 1A
    std::uint8_t unk1B[5];    // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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

    std::uint8_t unk30[0x24];  // 30
    NiPoint3 location;         // 54
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kWeaponDrawn = 3;

    virtual void DrawWeaponMagicHands(bool a_draw);  // A6

    void Function686570(bool a_arg);                       // compared callee: 0x686570; guess: marks the body as eaten
    void SendAssaultAlarm(Actor* a_attacker, bool a_arg);  // compared callee: 0x682e70

    std::uint8_t unk60[0x6C];       // 60
    std::uint32_t stateLow : 5;     // CC:0
    std::uint32_t weaponState : 3;  // CC:5
    std::uint32_t stateHigh : 24;   // CC:8
    std::uint8_t unkD0[0x28];       // D0
    AIProcess* currentProcess;      // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    void SetAIDriven(bool a_driven);  // compared callee: 0x7559f0
};
extern PlayerCharacter* g_player;  // 0x3230778

struct HighProcessData
{
    std::uint8_t unk00[0xDC];  // 00
    float activationHeight;    // DC
};
static_assert(offsetof(HighProcessData, activationHeight) == 0xDC, "HighProcessData::activationHeight offset");

class AIProcess
{
public:
    void Function7200b0(Actor* a_actor);                                       // callee at 0x7200b0, declared only; guess: finds the target of the running package
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_procedures);  // compared callee: 0x6e9b70

    void SetRunOncePackage(TESPackage* a_package, Actor* a_target);  // compared callee: 0x721f70
    void StopCurrentIdle(Actor* a_actor, bool a_force);              // compared callee: 0x6f0e30
    bool SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop, TESObjectREFR* a_target);  // compared callee: 0x6f0a20
    bool Function6e96e0() const;                                     // compared callee: 0x6e96e0; guess: the current action is complete
    void Function6e96b0(bool a_complete);                            // compared callee: 0x6e96b0; guess: marks the current action as complete
    void ProcessCannibal(Actor* a_actor);                            // compared: 0x6f1fd0

    static constexpr std::uint32_t kAction64 = 64;  // guess: the eating idle

    std::uint8_t unk00[0x10];                     // 000
    HighProcessData* high;                        // 010
    std::uint8_t unk18[0xFC];                     // 018
    BSPointerHandle<TESObjectREFR> targetHandle;  // 114
};
static_assert(offsetof(AIProcess, targetHandle) == 0x114, "AIProcess::targetHandle offset");
