// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, NiObject, NiAVObject, NiCollisionObject, bhkNiCollisionObject: EXE_RTTI
// NiObject::AsBhkNiCollisionObject, NiAVObject::VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24); the PDB prototype lists no further parameters, the listing passes two
// TESObjectREFR::Get3D2, ::loadedData, ::formType, NiAVObject::collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e1700, Actor::Function675310, ActorLink675310, LoadedRefData, LoadedRefData::data3D, tlsOverrideRef, tlsOverrideNode, CollisionScan2e1700, CollisionVisit2e1700, Visit2e2150, kActorFormType, SlotNN, unkNN: GUESS(low)
// CollisionScan2e1700::flags, ::hits04, ::hits08, ::hits0C, ::reference, ::root, ::collision, CollisionVisit2e1700::current, ::active, ::mode, ::scan, ::extraHits, ::unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkNiCollisionObject;
class NiAVObject;
class TESObjectREFR;

class NiObject
{
public:
    virtual ~NiObject();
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
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();

    std::uint8_t unk08[0x8];
};

class NiCollisionObject : public NiObject
{
};

struct CollisionScan2e1700
{
    std::uint8_t   flags;
    std::uint32_t  hits04;
    std::uint32_t  hits08;
    std::uint32_t  hits0C;
    // 10
    TESObjectREFR* reference;
    // 18
    NiAVObject*    root;
    // 20
    bhkNiCollisionObject* collision;
};
static_assert(offsetof(CollisionScan2e1700, collision) == 0x20, "collision offset");

struct CollisionVisit2e1700
{
    void*                current;
    bool                 active;
    std::uint32_t        mode;
    CollisionScan2e1700* scan;
    std::uint32_t        extraHits;
    // 20
    void*                unk20;
};
static_assert(sizeof(CollisionVisit2e1700) == 0x28, "visit context is 0x20 bytes");

bool Visit2e2150(NiCollisionObject* object, CollisionVisit2e1700* visit);

class NiAVObject : public NiObject
{
public:
    void VisitCollisionObjectTree(CollisionVisit2e1700* visit, bool (*visitor)(NiCollisionObject*, CollisionVisit2e1700*));

    std::uint8_t unk10[0x30];
    // 40
    NiCollisionObject* collisionObject;
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object offset");

struct LoadedRefData
{
    std::uint8_t unk00[0x68];
    // 68
    NiAVObject* data3D;
};

class TESObjectREFR;

extern __declspec(thread) const TESObjectREFR* tlsOverrideRef;
extern __declspec(thread) NiAVObject*          tlsOverrideNode;

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kActorFormType = 0x3E
    };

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
    virtual NiAVObject* Get3D2() const
    {
        if (this == tlsOverrideRef) {
            return tlsOverrideNode;
        }
        if (loadedData) {
            return loadedData->data3D;
        }
        return nullptr;
    }

    void Function2e1700(CollisionScan2e1700* scan);

    std::uint8_t unk08[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B[0x4D];
    // 68
    LoadedRefData* loadedData;
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");

class ActorLink675310;

class Actor : public TESObjectREFR
{
public:
    ActorLink675310* Function675310() const;
};
