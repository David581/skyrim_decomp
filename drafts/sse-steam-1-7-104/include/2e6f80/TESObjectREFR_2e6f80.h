// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, TESNPC, Actor, PlayerCharacter, NiAVObject, bhkCharacterController: EXE_RTTI
// TESObjectREFR::SetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, FormType, TextureSet, NPC, ActorCharacter, AddChange, IsMarker, InitHavok, Get3D1, Get3D2, RemoveCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScale, data, objectReference, refScale, GetCharController, fallStartHeight, pitchAngle, rollAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransform, NiMatrix3, NiPoint3, NiUpdateData, local, scale, Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SlotNN, unkNN, firstPerson, changeFlags, rotation, translation, viewScale: GUESS(low)
// g_player3230778, g_scalableMarker31df2e8, g_scalableMarker31df2f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    TextureSet = 0x07,
    NPC = 0x2B,
    ActorCharacter = 0x3E
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[0x3][0x3];
};

struct NiTransform
{
    NiMatrix3 rotation;
    NiPoint3  translation;
    float     scale;
};

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

class NiAVObject
{
public:
    void Update(NiUpdateData& updateData);

    // 00
    std::uint8_t unk00[0x48];
    // 48
    NiTransform local;
};
static_assert(offsetof(NiAVObject, local) + offsetof(NiTransform, scale) == 0x78, "local scale offset");

class TESForm
{
public:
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
    // Records which parts of the form changed for the save game.
    virtual void AddChange(std::uint32_t changeFlags);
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

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "form header size");

class TESBoundObject : public TESForm
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual bool IsMarker();
};

class TESNPC : public TESBoundObject
{
public:
    float GetScale();
};

class bhkCharacterController
{
public:
    // 000
    std::uint8_t unk000[0x240];
    // 240
    float fallStartHeight;
    // 244
    std::uint8_t unk244[0x8];
    // 24C
    float pitchAngle;
    // 250
    float rollAngle;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
};

class TESObjectREFR : public TESForm
{
public:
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
    virtual void InitHavok();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool firstPerson) const;
    virtual NiAVObject* Get3D2() const;

    void SetScale(float scale);

    // Scale of the reference times the height of an actor base.
    float GetScale() const
    {
        float result = refScale * 0.01f;
        TESBoundObject* base = data.objectReference;
        if (base && base->formType == FormType::NPC) {
            result *= static_cast<TESNPC*>(base)->GetScale();
        }
        return result;
    }

    // 20
    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
    // 48
    std::uint8_t unk48[0x50];
    // 98
    std::uint16_t refScale;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "base object offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "scale offset");

class Actor : public TESObjectREFR
{
public:
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void RemoveCharController();

    bhkCharacterController* GetCharController() const;
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern TESBoundObject*  g_scalableMarker31df2e8;
extern TESBoundObject*  g_scalableMarker31df2f0;
