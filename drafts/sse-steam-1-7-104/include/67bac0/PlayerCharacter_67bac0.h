// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; partial declarations follow the public units named in the labels.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, Actor, Character, PlayerCharacter, MovementControllerNPC, ActorProcess, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// Actor::GetMountedBy, bhkCharacterController::TryMoveTo, MoveOptions1063e80, VATS::GetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is an old-build address, not the pinned callee RVA
// Actor::currentProcess, Actor::movementController, Actor::boolFlags, Actor::BOOL_FLAGS, Actor::kMountPointClear, TESObjectREFR::objectReference, TESObjectREFR::angle, ActorProcess::processLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::position: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim_shared/actors/Actor_6874c0.h
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATS, VATS::mode, VATS::kPlayback, VATS::target, g_vats31a5720, g_scale3275608, ActorProcess::Function725be0, ActorProcess::UpdateMovementDirection, ActorProcess::Function702520, PlayerCharacter::Function67bac0, PlayerCharacter::Function67c210, PlayerCharacter::Function67c380, PlayerCharacter::singleton, MoveOptions1063e80::unk0 to unk4, a_delta, a_rider, a_actor, a_state: GUESS(low)
// VATS::Mode, ActorProcess::BumpState, ActorProcess::kNone, MovementControllerNPC::Function7977b0, Actor::kMountPointClearShift, a_controller, a_position, a_options, a_flag: GUESS(low)
// Unk_*, Slot-like virtual declarations and unk*: GUESS(low); only the slots this unit calls have signatures
// TestBit, a_flags, a_bit: GUESS(low); a by-value flag-word bit test
// AutoMemContext: from bscore/AutoMemContext.h; NiPoint3: from gamebryo/nimain/NiPoint3_f274e0.h; BSHandleRefObject and NiPointer: from skyrim_shared/refs/BSPointerHandle_5e4540.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPoint3_f274e0.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSPointerHandle_5e4540.h"

class Actor;
class NiAVObject;
class PlayerCharacter;

// Moves an actor that is not the player.
class MovementControllerNPC
{
public:
    void Function7977b0();  // callee at 0x7977b0
};

// What a move test of the character controller takes into account.
struct MoveOptions1063e80
{
    bool unk0;  // 0
    bool unk1;  // 1
    bool unk2;  // 2
    bool unk3;  // 3
    bool unk4;  // 4
};
static_assert(sizeof(MoveOptions1063e80) == 0x5, "MoveOptions1063e80 size");

// Moves an actor through the physics world.
class bhkCharacterController
{
public:
    bool TryMoveTo(const NiPoint3& a_position, const MoveOptions1063e80& a_options, bool a_flag);  // callee at 0x1063e80
};

// The part of an actor that runs its AI; a partial view.
class ActorProcess
{
public:
    enum BumpState : std::int32_t
    {
        kNone = -1
    };

    void SetBumpState(BumpState a_state);                 // callee at 0x6fde10
    BumpState GetBumpState() const;                       // callee at 0x6fde30
    const NiPoint3& Function725be0() const;               // callee at 0x725be0
    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110
    void UpdateMovementDirection(Actor* a_actor);         // callee at 0x700e00
    void Function702520();                                // callee at 0x702520

    std::uint8_t unk00[0x137];  // 000
    std::uint8_t processLevel;  // 137; 0 is the most detailed
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// The targeting mode's state; only what this function reads is declared.
class VATS
{
public:
    enum Mode : std::uint32_t
    {
        kPlayback = 4
    };

    float GetGlobalTimeMultiplier();  // callee at 0x8083d0

    std::uint8_t unk00[0x20];  // 00
    Mode mode;                 // 20
    std::uint8_t unk24[0x74];  // 24
    Actor* target;             // 98
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");

extern VATS* g_vats31a5720;   // 0x31a5720
extern float g_scale3275608;  // 0x3275608; the frame time in seconds

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The base of every form.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual NiAVObject* Get3D2() const;
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    std::uint64_t unk30[2];       // 30
    void* objectReference;        // 40
    NiPoint3 angle;               // 48
    NiPoint3 position;            // 54
    std::uint8_t unk60[0x40];     // 60
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A reference that acts for itself.
class Actor : public TESObjectREFR
{
public:
    enum BOOL_FLAGS : std::uint32_t
    {
        kMountPointClear = 1u << 2
    };
    static constexpr std::uint32_t kMountPointClearShift = 2;

    virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(bhkCharacterController* a_controller); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3();
    virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9();
    virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF();
    virtual void Unk_C0(); virtual void Unk_C1(); virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5();
    virtual void Unk_C6(); virtual void Unk_C7(); virtual void Unk_C8(); virtual void Unk_C9(); virtual void Unk_CA(); virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0(); virtual void Unk_D1();
    virtual void Unk_D2(); virtual void Unk_D3(); virtual void Unk_D4(); virtual void Unk_D5(); virtual void Unk_D6(); virtual void Unk_D7();
    virtual void Unk_D8(); virtual void Unk_D9(); virtual void Unk_DA(); virtual void Unk_DB(); virtual void Unk_DC(); virtual void Unk_DD();
    virtual void Unk_DE(); virtual void Unk_DF(); virtual void Unk_E0(); virtual void Unk_E1(); virtual void Unk_E2(); virtual void Unk_E3();
    virtual void Unk_E4(); virtual void Unk_E5(); virtual void Unk_E6(); virtual void Unk_E7(); virtual void Unk_E8(); virtual void Unk_E9();
    virtual void Unk_EA(); virtual void Unk_EB(); virtual void Unk_EC(); virtual void Unk_ED(); virtual void Unk_EE(); virtual void Unk_EF();
    virtual void Unk_F0(); virtual void Unk_F1(); virtual void Unk_F2(); virtual void Unk_F3(); virtual void Unk_F4(); virtual void Unk_F5();
    virtual void Unk_F6(); virtual void Unk_F7(); virtual void Unk_F8(); virtual void Unk_F9(); virtual void Unk_FA(); virtual void Unk_FB();
    virtual void Unk_FC(); virtual void Unk_FD(); virtual void Unk_FE(); virtual void Unk_FF(); virtual void Unk_100(); virtual void Unk_101();
    virtual void Unk_102(); virtual void Unk_103(); virtual void Unk_104(); virtual void Unk_105(); virtual void Unk_106(); virtual void Unk_107();
    virtual void Unk_108(); virtual void Unk_109(); virtual void Unk_10A(); virtual void Unk_10B(); virtual void Unk_10C(); virtual void Unk_10D();
    virtual void Unk_10E(); virtual void Unk_10F(); virtual void Unk_110(); virtual void Unk_111(); virtual void Unk_112(); virtual void Unk_113();
    virtual void Unk_114(); virtual void Unk_115(); virtual void Unk_116(); virtual void Unk_117(); virtual void Unk_118(); virtual void Unk_119();
    virtual void Unk_11A(); virtual void Unk_11B(); virtual void Unk_11C(bhkCharacterController* a_controller); virtual void Unk_11D(); virtual void Unk_11E(); virtual void Unk_11F();
    virtual void Unk_120(); virtual void Unk_121(); virtual void Unk_122(); virtual void Unk_123(); virtual void Unk_124(); virtual void Unk_125();
    virtual void Unk_126(); virtual void Unk_127();

    bool GetMountedBy(NiPointer<Actor>& a_rider);  // callee at 0x6d33d0

    std::uint64_t unkA0[11];              // 0A0
    ActorProcess* currentProcess;         // 0F8
    std::uint64_t unk100[10];             // 100
    MovementControllerNPC* movementController;  // 150
    std::uint8_t unk158[0xAC];            // 158
    std::uint32_t boolFlags;              // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class Character : public Actor
{
};

// The player; later virtual slots and event bases are left out of this partial view.
class PlayerCharacter : public Character
{
public:
    void Function67bac0(float a_delta);  // compared: 0x67bac0
    void Function67c210();               // callee at 0x67c210
    void Function67c380(float a_delta);  // callee at 0x67c380

    static PlayerCharacter* singleton;  // data at 0x3230778

    std::uint8_t unk208[0x9E8];  // 208
};
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");
