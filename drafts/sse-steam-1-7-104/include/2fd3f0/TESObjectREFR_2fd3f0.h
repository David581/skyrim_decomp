// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, TESObjectWEAP, TESNPC, NiNode: EXE_RTTI
// TESObjectREFR::InitNonNPCAnimation, TESObjectREFR::Unk_78, TESForm::formType, FormType, FormType::Weapon, FormType::NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_78 is virtual slot 0x78, its parameter and result read from the listing
// TESObjectWEAP::weaponData, TESObjectWEAP::Data, Data::animationType, WEAPON_TYPE, kBow, kStaff, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::baseObject, TESObjectREFR::Function2ef4e0, TESObjectREFR::Function2e7640, TESNPC::Function3c6330, IsRangedType2fd3f0, UsesAmmo2fd3f0, Slot*, unk*, pad*: GUESS(low)
#pragma once

#include <cstdint>

class NiNode;

enum class FormType : std::uint8_t
{
    Weapon = 0x29,
    NPC = 0x2B
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t pad1B[0x5];
};

class TESNPC : public TESBoundObject
{
public:
    // Sets up the actor base's animation data on the given node.
    void Function3c6330(NiNode& node);
};

enum class WEAPON_TYPE : std::uint8_t
{
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

// Bow, staff or crossbow.
inline bool IsRangedType2fd3f0(WEAPON_TYPE type)
{
    return static_cast<std::uint8_t>(static_cast<std::uint8_t>(type) - static_cast<std::uint8_t>(WEAPON_TYPE::kBow)) <= 2;
}

// Bow or crossbow.
inline bool UsesAmmo2fd3f0(WEAPON_TYPE type)
{
    return type == WEAPON_TYPE::kBow || type == WEAPON_TYPE::kCrossbow;
}

class TESObjectWEAP : public TESBoundObject
{
public:
    struct Data
    {
        // 00
        std::uint8_t unk00[0x35];
        // 35
        WEAPON_TYPE animationType;
    };

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual bool InitNonNPCAnimation(NiNode& node);
    virtual void Slot77();
    virtual bool Unk_78(NiNode& node);

    bool Function2ef4e0(TESBoundObject* base);
    void Function2e7640(NiNode& node, bool rebuild);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    TESBoundObject* baseObject;
};
