// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed, names only).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none; the paired function of the Fallout 4 decompilation is another one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, BGSHazard, BGSHazardData, TESForm, TESObjectREFR, TESObjectCELL, Actor, NiLight, TESObjectLIGH, ProcessLists, SetDelete, TESObjectREFR::Release3DRelatedData, formFlags, kDeleted, parentCell, cellState, kAttached, age, lifetime, targetTimer, radius, ownerActor, light, hazard, flags, targetInterval: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; SetDelete is slot 23 and Release3DRelatedData slot 6B, NG declares it in TESObjectREFR
// CELL_STATE, kAffectsPlayerOnly: GUESS(low); NG calls them CellState and kPCOnly
// FindTargetsHighProcessVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// fBSUnitsPerFoot: OBSERVED; the setting's own name in the image
// sourceActor, radiusSquared: GUESS(low); the visitor of the Fallout source has pSourceActor and fRadiusSquared, its bodies are not used here
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Function7eec90, Function7ee870, Function7edef0, Function274be0, Function7ef290, Function7ef530, GetData, Hazard::Update, kEnding, kExpired, kFadeStep, g_processLists219e570, g_playerHandle, a_delta, a_scale, unk00, unk08, unk14, unk30, unk68, unkA0, unkBC, unkD0, unk98, Slot01..Slot6A: GUESS(low); kExpired is the bit number, powerof3/CommonLibSSE has the mask of the same bit
// fade, limit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, also in TESObjectCELL and BGSHazard here, sourceFiles is a struct of one pointer there
// NiTransform, NiBound, NiNode, rotate, translate, scale, center, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, ambient, diffuse, NiLight::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiObjectNET, NiAVObject and NiLight, here as plain values and pointers and all in NiLight
// fullName, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESObjectCELL
// unk0C, unk1B, unk1C, unk20, unk28, unk2C, unk38, unk3C, unk40, unk48, unk50, unk58, unk60, unk70, unk78, unk109, unk10C, NiLight::refCount: GUESS(low)
// NiAVObject::unk108, NiAVObject::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include "BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern Setting fBSUnitsPerFoot;  // 0x20a87a8

class TESObjectREFR;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiNode;

struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiLight
{
public:
    virtual ~NiLight();

    std::uint32_t refCount;                 // 008
    std::uint32_t unk0C;                    // 00C
    const char*   name;                     // 010
    void*         controllers;              // 018
    void*         extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  unk109;                   // 109
    std::uint16_t unk10A;                   // 10A
    std::uint32_t unk10C;                   // 10C
    float         ambient[3];               // 110
    float         diffuse[3];               // 11C
    NiPoint3      radius;                   // 128
    float         fade;                     // 134
};
static_assert(offsetof(NiLight, fade) == 0x134, "NiLight::fade offset");

struct LightPointer
{
    NiLight* ptr;  // 00
};

class TESObjectLIGH
{
public:
    void Function274be0(LightPointer& a_light, TESObjectREFR* a_reference, float a_scale);  // callee at 0x274be0, declared only
};

class TESForm
{
public:
    static constexpr std::uint32_t kDeleted = 5;

    virtual ~TESForm();  // 00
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
    virtual void SetDelete(bool a_set);  // 23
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
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Release3DRelatedData();  // 6B

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BGSHazardData
{
    static constexpr std::uint8_t kAffectsPlayerOnly = 1 << 0;

    std::uint32_t limit;           // 00
    float         radius;          // 04
    float         lifetime;        // 08
    float         imageSpaceRadius;  // 0C
    float         targetInterval;  // 10
    std::uint8_t  flags;           // 14
};
static_assert(offsetof(BGSHazardData, flags) == 0x14, "BGSHazardData::flags offset");

class BGSHazard
{
public:
    const BGSHazardData* GetData() const;  // callee at 0x261fb0, declared only

    std::uint64_t unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
    std::uint64_t unk20;            // 20
    std::uint64_t unk28;            // 28
    std::uint64_t unk30;            // 30
    std::uint64_t unk38;            // 38
    std::uint64_t unk40;            // 40
    std::uint64_t unk48;            // 48
    std::uint64_t unk50;            // 50
    std::uint64_t unk58;            // 58
    std::uint64_t unk60;            // 60
    std::uint64_t unk68;            // 68
    std::uint64_t unk70;            // 70
    std::uint64_t unk78;            // 78
    BGSHazardData  data;         // 80
    void*          unk98;        // 98
    TESObjectLIGH* light;        // A0
};
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard::data offset");
static_assert(offsetof(BGSHazard, light) == 0xA0, "BGSHazard::light offset");

class TESObjectCELL
{
public:
    enum class CELL_STATE : std::uint8_t
    {
        kAttached = 7
    };

    std::uint64_t unk00;            // 00
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
    std::uint64_t unk20;            // 20
    const char*   fullName;         // 28
    std::uint64_t grassCreateLock;  // 30
    std::uint64_t grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
    std::uint16_t cellGameFlags;    // 42
    CELL_STATE    cellState;        // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class Hazard : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kEnding = 1 << 0;
    static constexpr std::uint32_t kExpired = 1;
    static constexpr float         kFadeStep = 0.1f;

    void Update(float a_delta);

    bool Function7eec90();  // callee at 0x7eec90, declared only
    void Function7ee870();  // callee at 0x7ee870, declared only
    void Function7edef0();  // callee at 0x7edef0, declared only

    std::uint64_t unkA0;        // A0
    ActorHandle   ownerActor;   // A8
    float         age;          // AC
    float         lifetime;     // B0
    float         targetTimer;  // B4
    float         radius;       // B8
    std::uint32_t unkBC;        // BC
    BGSHazard*    hazard;       // C0
    LightPointer  light;        // C8
    std::uint8_t  unkD0[0x0C];  // D0
    std::uint32_t flags;        // DC
};
static_assert(offsetof(Hazard, ownerActor) == 0xA8, "Hazard::ownerActor offset");
static_assert(offsetof(Hazard, radius) == 0xB8, "Hazard::radius offset");
static_assert(offsetof(Hazard, light) == 0xC8, "Hazard::light offset");
static_assert(offsetof(Hazard, flags) == 0xDC, "Hazard::flags offset");

// Casts the spell of a hazard on the actors it reaches.
class FindTargetsHighProcessVisitor
{
public:
    explicit FindTargetsHighProcessVisitor(Hazard* a_hazard) :
        hazard(a_hazard)
    {
        const float distance = fBSUnitsPerFoot.GetFloatValue() * a_hazard->radius;
        radiusSquared = distance * distance;
        sourceActor = ActorPointer(ActorHandle(a_hazard->ownerActor)).get();
    }

    bool Function7ef530(const ActorHandle& a_actor);  // callee at 0x7ef530, declared only

    Actor*  sourceActor;    // 00
    Hazard* hazard;         // 08
    float   radiusSquared;  // 10
};

class ProcessLists
{
public:
    void Function7ef290(FindTargetsHighProcessVisitor& a_visitor);  // callee at 0x7ef290, declared only
};

extern ProcessLists*     g_processLists219e570;  // 0x219e570
extern const ActorHandle g_playerHandle;  // 0x3230774
