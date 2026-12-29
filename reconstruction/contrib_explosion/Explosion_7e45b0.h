// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; the order of the calls that place the object follows the merged skyrim_shared/refs/BGSProjectile_266260.cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// names: EXE_RTTI STANDIN; Explosion_7e45b0, BGSExplosion_7e45b0, TESObjectREFR_7e45b0, TESForm_7e45b0, TESModel_7e45b0; partial views, the classes of the image without the suffix
// names: CRASHLOGGER_PDB(59818@2026.10.24); RequestModel, TESDataHandler_7e45b0::CreateReferenceAtLocation, TESObjectREFR_7e45b0::GetWorldSpace, explosionDBHandle, age, lifetime, hitTime, radius, imodRadius, actorOwner, actorCause, light, sound1, sound2, impactDataSet, impactPlacedObject
// names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Explosion_7e45b0::Initialize, SetActorCause, GetModel, objectReference, angle, location, parentCell, ActorCause, BGSPrimitive, TESObjectCELL, TESWorldSpace, sourceFiles, formFlags, formID, the members of ModelArgs_7e45b0 and the parameters of CreateReferenceAtLocation
// names: STANDIN GUESS(low); every other name; ModelArgs_7e45b0 is ArgsType of the merged skyrim/papyrus/Game_a25480.h, g_saveLoadGame3223e18 follows the merged bsmain/TES_1ab080.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/saveload/BGSSaveLoadGame_618000.h"

class ActorCause;
class BGSPrimitive;
class TESObjectCELL;
class TESWorldSpace;

// A place or a set of three angles.
struct NiPoint3_7e45b0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_7e45b0) == 0xC, "NiPoint3_7e45b0 size");

// The state every form begins with.
class TESForm_7e45b0
{
public:
    virtual ~TESForm_7e45b0();  // 00

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint64_t unk18;        // 18
};
static_assert(sizeof(TESForm_7e45b0) == 0x20, "TESForm_7e45b0 size");

// The part of a form that names its model.
class TESModel_7e45b0
{
public:
    virtual ~TESModel_7e45b0();            // 00
    virtual void        Slot01();          // 01
    virtual void        Slot02();          // 02
    virtual void        Slot03();          // 03
    virtual const char* GetModel() const;  // 04

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(TESModel_7e45b0) == 0x28, "TESModel_7e45b0 size");

// What an explosion form says about its explosions, up to the object that is left behind.
struct BGSExplosionData_7e45b0
{
    void*           light;               // 00
    void*           sound1;              // 08
    void*           sound2;              // 10
    void*           impactDataSet;       // 18
    TESForm_7e45b0* impactPlacedObject;  // 20
};
static_assert(offsetof(BGSExplosionData_7e45b0, impactPlacedObject) == 0x20, "impactPlacedObject offset");

// A bounded form with a name; the name is a base of its own in the image.
class NamedForm_7e45b0 : public TESForm_7e45b0
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(NamedForm_7e45b0) == 0x40, "NamedForm_7e45b0 size");

// The form of an explosion. The bases after the model are shown by the words they take.
class BGSExplosion_7e45b0 : public NamedForm_7e45b0, public TESModel_7e45b0
{
public:
    std::uint64_t           unk68;      // 68
    std::uint64_t           unk70;      // 70
    std::uint64_t           unk78;      // 78
    std::uint64_t           unk80;      // 80
    std::uint64_t           unk88;      // 88
    std::uint64_t           unk90;      // 90
    BGSExplosionData_7e45b0 data;       // 98
};
static_assert(offsetof(BGSExplosion_7e45b0, data) == 0x98, "BGSExplosion_7e45b0::data offset");

// A placed reference. The slots nothing here calls have no parameters.
class TESObjectREFR_7e45b0 : public TESForm_7e45b0, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void SetActorCause(ActorCause* a_cause);  // 50

    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00

    std::uint64_t   unk30;            // 30
    std::uint64_t   unk38;            // 38
    TESForm_7e45b0* objectReference;  // 40
    NiPoint3_7e45b0 angle;            // 48
    NiPoint3_7e45b0 location;         // 54
    TESObjectCELL*  parentCell;       // 60
    std::uint64_t   unk68;            // 68
    std::uint64_t   unk70;            // 70
    std::uint64_t   unk78;            // 78
    std::uint64_t   unk80;            // 80
    std::uint64_t   unk88;            // 88
    std::uint64_t   unk90;            // 90
    std::uint64_t   unk98;            // 98
};
static_assert(offsetof(TESObjectREFR_7e45b0, angle) == 0x48, "TESObjectREFR_7e45b0::angle offset");
static_assert(offsetof(TESObjectREFR_7e45b0, parentCell) == 0x60, "TESObjectREFR_7e45b0::parentCell offset");
static_assert(sizeof(TESObjectREFR_7e45b0) == 0xA0, "TESObjectREFR_7e45b0 size");

using ObjectRefHandle_7e45b0 = BSPointerHandle<TESObjectREFR_7e45b0>;
using ReferencePointer_7e45b0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_7e45b0>>;

// Holds a model of the model database.
struct ModelHandle_7e45b0
{
    void* entry;  // 00
};

// How a model is to be loaded.
struct ModelArgs_7e45b0
{
    std::uint32_t LODmult{ 0 };         // 0
    std::uint32_t texLoadLevel{ 3 };    // 4
    bool          unk8{ true };         // 8
    bool          unk9{ false };        // 9
    bool          unkA{ true };         // A
    bool          postProcess{ true };  // B
};
static_assert(sizeof(ModelArgs_7e45b0) == 0xC, "ModelArgs_7e45b0 size");

// Asks the model database for a model.
void RequestModel(const char* a_path, ModelHandle_7e45b0& a_handle, const ModelArgs_7e45b0& a_args, std::uint32_t a_arg4);  // callee at 0xfc8e80

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

class TESDataHandler_7e45b0
{
public:
    // Places a new object in the world; callee at 0x1bc1c0.
    ObjectRefHandle_7e45b0 CreateReferenceAtLocation(TESForm_7e45b0* a_base, const NiPoint3_7e45b0& a_location, const NiPoint3_7e45b0& a_rotation,
        TESObjectCELL* a_targetCell, TESWorldSpace* a_selfWorldSpace, TESObjectREFR_7e45b0* a_alreadyCreatedRef, BGSPrimitive* a_primitive,
        const ObjectRefHandle_7e45b0* a_linkedRoomRefHandle, bool a_forcePersist, bool a_arg11);
};

extern TESDataHandler_7e45b0* g_dataHandler219ded8;  // data at 0x219ded8

// An explosion that is going on. Partial view, up to its cause.
class Explosion_7e45b0 : public TESObjectREFR_7e45b0
{
public:
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91();
    virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();
    virtual void Initialize();  // A2, compared: 0x7e45b0

    // The form this explosion was made from.
    BGSExplosion_7e45b0* GetExplosionBase() const { return static_cast<BGSExplosion_7e45b0*>(objectReference); }

    ModelHandle_7e45b0     explosionDBHandle;  // 0A0
    float                  age;                // 0A8
    float                  lifetime;           // 0AC
    float                  hitTime;            // 0B0
    float                  radius;             // 0B4
    float                  imodRadius;         // 0B8
    float                  unk0BC;             // 0BC
    std::uint64_t          unk0C0;             // 0C0
    std::uint64_t          unk0C8;             // 0C8
    std::uint64_t          unk0D0;             // 0D0
    std::uint64_t          unk0D8;             // 0D8
    std::uint64_t          unk0E0;             // 0E0
    std::uint64_t          unk0E8;             // 0E8
    std::uint64_t          unk0F0;             // 0F0
    ObjectRefHandle_7e45b0 actorOwner;         // 0F8
    ObjectRefHandle_7e45b0 unk0FC;             // 0FC
    ObjectRefHandle_7e45b0 placedObject;       // 100
    std::uint32_t          unk104;             // 104
    ActorCause*            actorCause;         // 108
};
static_assert(offsetof(Explosion_7e45b0, explosionDBHandle) == 0xA0, "Explosion_7e45b0::explosionDBHandle offset");
static_assert(offsetof(Explosion_7e45b0, placedObject) == 0x100, "Explosion_7e45b0::placedObject offset");
static_assert(offsetof(Explosion_7e45b0, actorCause) == 0x108, "Explosion_7e45b0::actorCause offset");
