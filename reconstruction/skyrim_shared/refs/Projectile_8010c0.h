// Source exposure: mixed (community declarations, CrashLogger PDB names and layouts, the executable's run-time type information and sibling names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile_8010c0, MagicItem_8010c0: STANDIN EXE_RTTI; partial views of Projectile and MagicItem
// CastingType_8010c0, Delivery_8010c0: GUESS(low); the community types CastingType and Delivery with only the values used here
// kFireAndForget, kAimed, GetCastingType, GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shooter, spell, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetShooterCaster_8010c0, WouldSpellKill_8010c0, ApplyKillForce_8010c0, GetDeathForce_8010c0, SetDeathForce_8010c0, SetDeathDirection_8010c0, ApplySpell_8010c0: GUESS(low); members of merged classes, whose headers do not go together with this one
// fDeathForceSpellImpactMult: GUESS(low); the name of the setting it holds
// HandleSpellImpact, IsDualCast, kDualCastBit, velocity, Slot*, unk*, a_*: GUESS(low)
#pragma once

#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class HitData;
class MagicCaster;

enum class CastingType_8010c0 : std::uint32_t
{
    kFireAndForget = 1
};

enum class Delivery_8010c0 : std::uint32_t
{
    kAimed = 2
};

class MagicItem_8010c0
{
public:
    virtual void Slot00();  // 00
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
    virtual CastingType_8010c0 GetCastingType() const;  // 55
    virtual void Slot56();  // 56
    virtual Delivery_8010c0 GetDelivery() const;  // 57
};

class Projectile_8010c0 : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kDualCastBit = 28;

    // guess: tells whether the spell was cast with both hands.
    bool IsDualCast() const { return ((flags >> kDualCastBit) & 1) != 0; }

    // guess: gives the reference hit by an aimed spell its death force when the spell kills it, then lets the shooter's caster apply the spell.
    void HandleSpellImpact(TESObjectREFR* a_target, const NiPoint3& a_position, float a_arg3, float a_arg4);  // compared: 0x8010c0

    std::uint64_t     unk0A0[11];  // 0A0
    NiPoint3          velocity;    // 0F8
    std::uint32_t     unk104[9];   // 104
    ObjectRefHandle   shooter;     // 128
    std::uint32_t     unk12C[13];  // 12C
    MagicItem_8010c0* spell;       // 160
    std::uint32_t     unk168[27];  // 168
    std::uint32_t     flags;       // 1D4
};
static_assert(offsetof(Projectile_8010c0, velocity) == 0xF8, "Projectile_8010c0::velocity offset");
static_assert(offsetof(Projectile_8010c0, shooter) == 0x128, "Projectile_8010c0::shooter offset");
static_assert(offsetof(Projectile_8010c0, spell) == 0x160, "Projectile_8010c0::spell offset");
static_assert(offsetof(Projectile_8010c0, flags) == 0x1D4, "Projectile_8010c0::flags offset");

MagicCaster* GetShooterCaster_8010c0(const Projectile_8010c0* a_projectile);  // callee at 0x7fe200
bool WouldSpellKill_8010c0(Actor* a_target, Actor* a_caster, MagicItem_8010c0* a_spell, bool a_dualCast, float* a_healthLeft, float* a_damage, bool a_area);  // callee at 0x6d7160
void ApplyKillForce_8010c0(Actor* a_target, Actor* a_attacker, float a_damage, float a_forceScale, const NiPoint3& a_direction, const NiPoint3& a_position, bool a_ranged, const HitData* a_data);  // callee at 0x6cecb0
float GetDeathForce_8010c0(float a_damage, bool a_spell);                                 // callee at 0x41fc60
void  SetDeathForce_8010c0(ActorProcess* a_process, float a_force);                      // callee at 0x6ff210
void  SetDeathDirection_8010c0(ActorProcess* a_process, const NiPoint3& a_direction);    // callee at 0x6ff270
void  ApplySpell_8010c0(MagicCaster* a_caster, const NiPoint3& a_position, Projectile_8010c0* a_projectile, TESObjectREFR* a_target, float a_arg5, float a_arg6, bool a_arg7, bool a_arg8);  // callee at 0x5cbd90

extern Setting fDeathForceSpellImpactMult;  // data at 0x20a75c0
