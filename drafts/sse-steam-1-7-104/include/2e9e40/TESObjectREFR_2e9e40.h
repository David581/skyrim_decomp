// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObject, TESBoundObject, TESObjectREFR, Actor: EXE_RTTI
// TESForm::formFlags, TESForm::formType, TESObject::IsMarker, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::Slot01 to TESForm::Slot41, TESForm::unk08, TESForm::unk14, TESForm::unk1B, TESForm::IsDistantFlagSet, TESForm::kDistantFlag, OBJ_REFR::unk08: GUESS(low)
// TESObjectREFR::IsLargeDistantObject, TESObjectREFR::AsActorCharacter, TESObjectREFR::kActorCharacterType, TESObjectREFR::unk20, BoundExtent277a80, kLargeObjectExtent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    // Record flag bit 15: for a reference and for its base object, shown from a distance.
    static constexpr std::uint32_t kDistantFlag = 0x8000;

    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();

    bool IsDistantFlagSet() const { return (formFlags >> 15) & 1; }

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0x6];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "the type byte sits at 0x1A");

class TESObject : public TESForm
{
public:
    // slot 0x42
    virtual bool IsMarker();
};

class TESBoundObject : public TESObject
{
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    std::uint8_t unk08[0x28];
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t kActorCharacterType = 0x3E;

    // Whether this reference stands for a large, non-actor, non-marker object or is flagged for distant view.
    bool IsLargeDistantObject();

    Actor* AsActorCharacter();

    // 20
    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "the base object pointer sits at 0x40");

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActorCharacter()
{
    return formType == kActorCharacterType ? static_cast<Actor*>(this) : nullptr;
}

// The bounds extent of a base object.
float BoundExtent277a80(TESBoundObject* base);
