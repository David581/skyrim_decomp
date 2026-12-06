// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, Character, TESObjectWEAP: EXE_RTTI
// TESObjectREFR::GetScale, TESObjectWEAP::IsMelee, TESObjectWEAP::Data, TESObjectWEAP::weaponData, TESObjectWEAP::Data::reach, TESObjectWEAP::Data::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6874a0: GUESS(low); the name the merged callee unit uses
// Character::Function866b20, Function41f5c0, g_unarmedWeapon31df2c0, unread00, unread04, unread10, prefix000: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectWEAP
{
public:
    struct Data
    {
        // 00
        std::uint8_t unread00[0xC];
        // 0C
        float reach;
        // 10
        std::uint8_t unread10[0x25];
        // 35: read as a signed weapon type, -1 for none
        std::int8_t animationType;
    };

    bool IsMelee() const
    {
        const std::int32_t type = weaponData.animationType;
        return type >= -1 && type <= 6;
    }

    std::uint8_t prefix000[0x168];
    // 168
    Data weaponData;
};
static_assert(0x19d == offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType), "weapon type byte");

class TESObjectREFR
{
public:
    float GetScale() const;
};

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    float Function6874a0();

    float Function866b20(TESObjectWEAP* weapon);
};

// A scaling helper for a weapon's reach (one float in, one out).
float Function41f5c0(float reach);

// A weapon form the reach code treats like an empty hand.
extern TESObjectWEAP* g_unarmedWeapon31df2c0;
