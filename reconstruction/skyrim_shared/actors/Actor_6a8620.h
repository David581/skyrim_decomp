// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; Address Library names; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:644
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::OnActorCollision, IsBeingRidden, InitiateBumpReactionPackage, fBigBumpSpeed, ForEachResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessageActorCollision: EXE_RTTI
// Actor::GetMount, NiPoint3::GetPolarAngle, ActorState, DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESForm, TESObjectREFR, NiPoint3, TESPackage, PlayerCharacter, currentProcess, DoGetMovementSpeed, IsSprinting, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBumpReaction, kActorCollision, HandleManager18ff80, GetSmartPointer, value, unk00 to unkBEA, g_player, kSprinting, otherActor: GUESS(low)
// ShouldRespondToActorCollision: GUESS(low); the Fallout 4 decompilation has this name on Actor
// RespondToSmallBump, SetLastBumpDirection: GUESS(low); the Fallout 4 decompilation has this name on AIProcess
// SetPlayerActionReaction: GUESS(low); the Fallout 4 decompilation calls it SetPlayerActionReactionType
// GetBumpState, SetBumpState: GUESS(low); the Fallout 4 decompilation calls them GetBumped and SetBumped
// BumpState, kNone, kSmall, kLarge: GUESS(low); the Fallout 4 decompilation calls them BUMP_TYPE, BUMP_TYPE_NONE, BUMP_TYPE_SMALL and BUMP_TYPE_LARGE
// position: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its member data.location
// packType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of PACKAGE_DATA there
// GetHeading: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of Actor there
// GetRunOncePackage: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit fields there
// ActorProcess, Setting: STANDIN GUESS(low); partial view, only what this function reads
// Origin note: NiPoint3::operator- resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_7_f2.cpp:99 resembles ActorState::IsSprinting (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class MovementMessageActorCollision;

struct Setting
{
    const void* unk00;  // 00
    float value;        // 08
};
extern Setting fBigBumpSpeed;

class NiPoint3
{
public:
    float GetPolarAngle() const;  // compared callee: 0xedbdc0
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_other) const { return { x - a_other.x, y - a_other.y, z - a_other.z }; }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // compared callee: 0x18ff80
};

class MovementMessageActorCollision
{
public:
    BSPointerHandle<Actor> GetOtherActor() const { return otherActor; }

    std::uint8_t unk00[0x10];           // 00
    BSPointerHandle<Actor> otherActor;  // 10
};
static_assert(offsetof(MovementMessageActorCollision, otherActor) == 0x10, "MovementMessageActorCollision::otherActor offset");

class TESPackage
{
public:
    static constexpr std::uint8_t kBumpReaction = 0x20;

    std::uint8_t unk00[0x24];  // 00
    std::uint8_t packType;     // 24
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

class ActorProcess
{
public:
    enum BumpState : std::int32_t
    {
        kNone = -1,
        kSmall = 0,
        kLarge = 1
    };
    static constexpr std::uint32_t kActorCollision = 0xE;

    TESPackage* GetRunOncePackage();                          // compared callee: 0x721f50
    BumpState GetBumpState() const;                           // compared callee: 0x6fde30
    void SetBumpState(BumpState a_state);                     // compared callee: 0x6fde10
    void SetLastBumpDirection(float a_direction);             // compared callee: 0x701210
    void SetPlayerActionReaction(std::uint32_t a_action);     // compared callee: 0x700e90
    void RespondToSmallBump(Actor* a_actor, Actor* a_other);  // compared callee: 0x6fdda0
};

class ActorState
{
public:
    static constexpr std::uint16_t kSprinting = 0x100;

    virtual void Unk_00();  // 00

    virtual void Unk_01();  // 01

    virtual void Unk_02();  // 02

    virtual void Unk_03();  // 03

    virtual void Unk_04();  // 04

    virtual float DoGetMovementSpeed();  // 05

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // compared callee: 0x6e1530
    bool IsSprinting() const { return DoGetMoveModeBits(kSprinting); }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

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
    virtual float GetHeading(bool a_arg) const;  // A4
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
    virtual void Unk_DF();  // DF
    virtual void Unk_E0();  // E0
    virtual void Unk_E1();  // E1
    virtual void Unk_E2();  // E2
    virtual void Unk_E3();  // E3
    virtual void Unk_E4();  // E4
    virtual void Unk_E5();  // E5
    virtual void Unk_E6();  // E6
    virtual void Unk_E7();  // E7
    virtual void Unk_E8();  // E8
    virtual void Unk_E9();  // E9
    virtual void Unk_EA();  // EA
    virtual void Unk_EB();  // EB
    virtual void Unk_EC();  // EC
    virtual void Unk_ED();  // ED
    virtual void Unk_EE();  // EE
    virtual void Unk_EF();  // EF
    virtual void Unk_F0();  // F0
    virtual void Unk_F1();  // F1
    virtual void Unk_F2();  // F2
    virtual void Unk_F3();  // F3
    virtual void Unk_F4();  // F4
    virtual void Unk_F5();  // F5
    virtual void Unk_F6();  // F6
    virtual void Unk_F7();  // F7
    virtual void Unk_F8();  // F8
    virtual void Unk_F9();  // F9
    virtual void Unk_FA();  // FA
    virtual void Unk_FB();  // FB
    virtual void Unk_FC();  // FC
    virtual void Unk_FD();  // FD
    virtual void Unk_FE();  // FE
    virtual void Unk_FF();  // FF
    virtual void Unk_100();  // 100
    virtual void Unk_101();  // 101
    virtual void Unk_102();  // 102
    virtual void Unk_103();  // 103
    virtual void Unk_104();  // 104
    virtual void Unk_105();  // 105
    virtual void Unk_106();  // 106
    virtual void Unk_107();  // 107
    virtual void Unk_108();  // 108
    virtual void Unk_109();  // 109
    virtual void Unk_10A();  // 10A
    virtual void Unk_10B();  // 10B
    virtual void Unk_10C();  // 10C
    virtual void Unk_10D();  // 10D
    virtual void Unk_10E();  // 10E
    virtual void Unk_10F();  // 10F
    virtual void Unk_110();  // 110
    virtual void Unk_111();  // 111
    virtual void Unk_112();  // 112
    virtual void Unk_113();  // 113
    virtual void Unk_114();  // 114
    virtual void Unk_115();  // 115
    virtual void Unk_116();  // 116
    virtual void Unk_117();  // 117
    virtual void Unk_118();  // 118
    virtual void Unk_119();  // 119
    virtual void Unk_11A();  // 11A
    virtual void Unk_11B();  // 11B
    virtual void Unk_11C();  // 11C
    virtual void Unk_11D();  // 11D
    virtual void Unk_11E();  // 11E
    virtual void Unk_11F();  // 11F
    virtual void Unk_120();  // 120
    virtual void Unk_121();  // 121
    virtual void Unk_122();  // 122
    virtual void Unk_123();  // 123
    virtual void Unk_124();  // 124
    virtual void Unk_125();  // 125
    virtual bool ShouldRespondToActorCollision(const MovementMessageActorCollision& a_message, const NiPointer<Actor>& a_other) const;  // 126

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x24];  // 30
    NiPoint3 position;         // 54
    std::uint8_t unk60[0x60];  // 60
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

class Actor : public TESObjectREFR, public ActorState
{
public:
    bool IsBeingRidden() const;                      // compared callee: 0x6be200
    bool GetMount(NiPointer<Actor>& a_mount) const;  // compared callee: 0x6d32c0
    void InitiateBumpReactionPackage(TESObjectREFR* a_bumper, bool a_bigBump, bool a_silent);  // callee at 0x680b40, declared only
    ForEachResult OnActorCollision(const MovementMessageActorCollision& a_message);  // compared: 0x6a8620

    std::uint8_t unkD0[0x28];       // D0
    ActorProcess* currentProcess;   // F8
    std::uint8_t unk100[0xF0];      // 100
    BSPointerHandle<Actor> unk1F0;  // 1F0
};
static_assert(offsetof(Actor, unkD0) == 0xD0, "Actor::unkD0 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, unk1F0) == 0x1F0, "Actor::unk1F0 offset");

class PlayerCharacter : public Actor
{
public:
    std::uint8_t unk1F8[0x9F2];  // 1F8
    std::uint8_t unkBEA;         // BEA
};
static_assert(offsetof(PlayerCharacter, unkBEA) == 0xBEA, "PlayerCharacter::unkBEA offset");
extern PlayerCharacter* g_player;  // 0x3230778
