// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, NiAVObject, bhkCollisionObject, bhkWorldObject, bhkRigidBody: EXE_RTTI
// NiAVObject::GetCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// FormType, Container, formType, Get3D2, OBJ_REFR, data, objectReference, NiRTTI, name, baseRTTI, GetRTTI, body, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRigidBody, hkpCollidable, collidable, motion, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasMovableClutterBody, IsKindOf, AsRigidBody, SlotNN, unkNN, motionKind, filterInfo, candidate, cachedReference5d54b0, cachedResult5d54b0, bhkRigidBodyRTTI3337678: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Container = 0x1C
};

struct NiRTTI
{
    // 00
    const char* name;
    // 08
    NiRTTI* baseRTTI;
};

// The runtime type record of the rigid body wrapper (identity of the address is a guess).
extern NiRTTI bhkRigidBodyRTTI3337678;

struct hkpCollidable
{
    // 00
    std::uint8_t unk00[0x2C];
    // 2C
    std::uint32_t filterInfo;
};

struct hkpRigidBody
{
    // 000
    std::uint8_t unk000[0x20];
    // 020
    hkpCollidable collidable;
    // 050
    std::uint8_t unk050[0x110];
    // 160
    std::uint8_t motionKind;
};
static_assert(offsetof(hkpRigidBody, motionKind) == 0x160, "motion type offset");

class bhkWorldObject
{
public:
    virtual ~bhkWorldObject();
    virtual void    Slot01();
    virtual NiRTTI* GetRTTI() const;

    // 08
    std::uint8_t unk08[0x8];
    // 10
    hkpRigidBody* referencedObject;
};

class bhkRigidBody : public bhkWorldObject
{
};

class bhkCollisionObject
{
public:
    // 00
    std::uint8_t unk00[0x20];
    // 20
    bhkWorldObject* body;
};

class NiAVObject
{
public:
    bhkCollisionObject* GetCollisionObject() const;
};

class TESBoundObject
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    FormType formType;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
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
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;

    static bool HasMovableClutterBody(TESObjectREFR* candidate);

    // 08
    std::uint8_t unk08[0x38];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "base object offset");

extern TESObjectREFR* cachedReference5d54b0;
extern bool           cachedResult5d54b0;
