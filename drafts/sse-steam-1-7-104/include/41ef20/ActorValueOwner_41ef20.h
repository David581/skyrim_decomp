// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValueOwner::Get_weapon_speed: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue, TESObjectWEAP, ActorValue, kWeaponSpeedMult, WEAPON_TYPE, kHandToHandMelee, kOneHandSword, kOneHandDagger, kOneHandAxe, kOneHandMace, kTwoHandSword, kTwoHandAxe, kBow, kStaff, kCrossbow, TESObjectWEAP::speed, TESObjectWEAP::animationType, TESObjectWEAP::IsMelee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::Slot00, TESObjectWEAP::unk000, TESObjectWEAP::unk174, TESObjectWEAP::IsTwoHanded, kNoWeapon, kLeftWeaponSpeedMult, kNeutralSpeedMult, kSpeedMultTolerance, g_twoHandedSpeedMult20a7c40: GUESS(low)
#pragma once

#include <math.h>
#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kWeaponSpeedMult = 0x55
};

// The left hand's speed multiplier value.
constexpr ActorValue kLeftWeaponSpeedMult = static_cast<ActorValue>(0x84);

enum class WEAPON_TYPE : std::int8_t
{
    kHandToHandMelee = 0,
    kOneHandSword = 1,
    kOneHandDagger = 2,
    kOneHandAxe = 3,
    kOneHandMace = 4,
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

// The type byte of an item that is no weapon.
constexpr WEAPON_TYPE kNoWeapon = static_cast<WEAPON_TYPE>(-1);

extern float g_twoHandedSpeedMult20a7c40;

class TESObjectWEAP
{
public:
    bool IsTwoHanded() const
    {
        return animationType == WEAPON_TYPE::kTwoHandSword || animationType == WEAPON_TYPE::kTwoHandAxe ||
               animationType == WEAPON_TYPE::kBow || animationType == WEAPON_TYPE::kCrossbow;
    }

    // Melee covers every type up to the two-handed axe, and no weapon at all.
    bool IsMelee() const
    {
        const int type = static_cast<int>(animationType);
        return static_cast<unsigned int>(type - static_cast<int>(kNoWeapon)) <=
               static_cast<unsigned int>(static_cast<int>(WEAPON_TYPE::kTwoHandAxe) - static_cast<int>(kNoWeapon));
    }

    // 000
    std::uint8_t unk000[0x170];
    // 170
    float speed;
    // 174
    std::uint8_t unk174[0x29];
    // 19D
    WEAPON_TYPE animationType;
};

class ActorValueOwner
{
public:
    static constexpr float kNeutralSpeedMult = 1.0f;
    static constexpr float kSpeedMultTolerance = 0.001f;

    virtual void Slot00();
    virtual float GetActorValue(ActorValue value);

    // Attack speed of weapon in the given hand, after the owner's speed multiplier.
    float Get_weapon_speed(TESObjectWEAP* weapon, bool leftHand);
};
