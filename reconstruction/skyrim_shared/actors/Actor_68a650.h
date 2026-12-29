// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: declarations after the sources named in the labels; HitData as in the merged Actor_6c9200.h; the body is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor, NiPoint3, TrapData, BGSAttackData, MagicItem, SpellItem, TESObjectWEAP, VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Actor::DoTrap1_1405E5AF0: CRASHLOGGER_PDB(59818@2026.10.24); DoTrap1 in the community headers, slot 58 there
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// hitPosition, hitDirection, aggressor, target, sourceRef, attackData, weapon, criticalEffect, attackDataSpell, totalDamage, physicalDamage, targetedLimbDamage, percentBlocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resistedPhysicalDamage, resistedTypedDamage, stagger, sneakAttackBonus, bonusHealthDamageMult, pushBack, reflectedDamage, criticalDamageMult, flags, equipIndex, skill, damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::InitializeHitData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only
// Actor::Function6ca640, Unk_00 to Unk_57, unk24, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSAttackData;
class MagicItem;
class SpellItem;
class TESObjectWEAP;
class TrapData;
class VATSCommand;

// A point or direction in the world.
struct NiPoint3
{
    float x;
    float y;
    float z;
};

// The record of one hit, filled in before the hit is applied.
class HitData
{
public:
    HitData();   // callee at 0x7ef7d0
    ~HitData();  // callee at 0x7ef9e0

    // Fills the record from what a trap reports about the actor it struck.
    void InitializeHitData(TrapData& a_trapData, Actor* a_target);  // callee at 0x7efb90

    NiPoint3                       hitPosition;             // 00
    NiPoint3                       hitDirection;            // 0C
    std::uint32_t                  aggressor;               // 18
    std::uint32_t                  target;                  // 1C
    std::uint32_t                  sourceRef;               // 20
    std::uint32_t                  unk24;                   // 24
    BGSAttackData*                 attackData;              // 28
    TESObjectWEAP*                 weapon;                  // 30
    MagicItem*                     criticalEffect;          // 38
    SpellItem*                     attackDataSpell;         // 40
    ::VATSCommand*                 VATSCommand;             // 48
    float                          totalDamage;             // 50
    float                          physicalDamage;          // 54
    float                          targetedLimbDamage;      // 58
    float                          percentBlocked;          // 5C
    float                          resistedPhysicalDamage;  // 60
    float                          resistedTypedDamage;     // 64
    float                          stagger;                 // 68
    float                          sneakAttackBonus;        // 6C
    float                          bonusHealthDamageMult;   // 70
    float                          pushBack;                // 74
    float                          reflectedDamage;         // 78
    float                          criticalDamageMult;      // 7C
    std::uint32_t                  flags;                   // 80
    std::uint32_t                  equipIndex;              // 84
    std::int32_t                   skill;                   // 88
    std::int32_t                   damageLimb;              // 8C
};
static_assert(sizeof(HitData) == 0x90, "HitData size");

// A partial view of the actor: the slots up to the compared one, without members.
class Actor
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B();
    virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27();
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B();
    virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F();
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33();
    virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B();
    virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();
    virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43();
    virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47();
    virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B();
    virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F();
    virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53();
    virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57();
    virtual void DoTrap1_1405E5AF0(TrapData& a_trapData);  // 58, compared: 0x68a650

    void Function6ca640(HitData* a_hit);  // callee at 0x6ca640
};
