// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Character, Actor, TESForm, DialoguePackage: EXE_RTTI
// ActorValueOwner, GetActorValue, LookupByID, HandleEntryPoint, AsActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function750340, Character::Function73a890, SaveLoadGame750340, RemapFormID, g_saveLoadGame3223e18, PackageRef750340, package, savedFormID, g_baseValue20ab378, g_valueScale20aac88, kGateValue750340, kEntryPoint750340, ActorBase750340, unk08, gapC0, gap6C8, gap6D8, firstPackage, secondPackage, scaledValue, savedID, id, entryPoint, perkOwner, av: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t id);
};

class DialoguePackage : public TESForm
{
};

class SaveLoadGame750340
{
public:
    std::uint32_t RemapFormID(std::uint32_t savedID);
};

extern SaveLoadGame750340* g_saveLoadGame3223e18;
extern float g_baseValue20ab378;
extern float g_valueScale20aac88;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    // slot 1
    virtual float GetActorValue(std::int32_t av);
};

// The part of Actor before its ActorValueOwner base.
class ActorBase750340
{
public:
    virtual ~ActorBase750340();

    std::uint8_t unk08[0xB0];
};
static_assert(0xB8 == sizeof(ActorBase750340), "the ActorValueOwner part starts at 0xB8");

class Actor : public ActorBase750340, public ActorValueOwner
{
public:
    ActorValueOwner* AsActorValueOwner()
    {
        return this;
    }
};

void HandleEntryPoint(std::int32_t entryPoint, Actor* perkOwner, ...);

class Character : public Actor
{
public:
    void Function73a890();
};

// A package slot holds the saved form id until the load finishes, then the package.
union PackageRef750340
{
    DialoguePackage* package;
    std::uint32_t savedFormID;
};

class PlayerCharacter : public Character
{
public:
    static constexpr std::int32_t kGateValue750340 = 0x58;
    static constexpr std::int32_t kEntryPoint750340 = 0x17;

    void Function750340();

    // 0xC0
    std::uint8_t gapC0[0x600];
    // 0x6C0
    PackageRef750340 firstPackage;
    std::uint8_t gap6C8[0x8];
    // 0x6D0
    PackageRef750340 secondPackage;
    std::uint8_t gap6D8[0x40C];
    // 0xAE4
    float scaledValue;
};
static_assert(0xAE8 == sizeof(PlayerCharacter), "the scaled value is the last member modelled");
