// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BeamProjectile, Projectile, TESObjectREFR, TESForm, BSHandleRefObject, BSTEventSink, BSTEventSource, BSProceduralGeomEvent, BeamProjectileImpactEvent, BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the constructor uses
// TESForm::formType, _refCount, BSTEventSink::ProcessEvent, a_event, a_eventSource, BSEventNotifyControl, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBeamProjectileForm, BeamProjectile::unk240, a_launchData, unk08, unk0C, unk14, unk1B, unk90, unk9C, unkB0, unkE4, unkE8, unkF0, unk118, unk148, unk150, unk16C, unk188, unk1AC, unk1B0, unk1B4, unk1D8, unk1D9, unk1DA: GUESS(low)
// TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, sndHandle, sndCountdown, explosion, spell, castingSource, avEffect, projectileDBFiles, muzzleFlashDBHandle, power, speedMult, range, livingTime, weaponDamage, transparency, explosionTimer, weaponSource, ammoSource, distanceMoved, decidedDecalWidth, scale, flags, LaunchData, forceConeOfFire: CRASHLOGGER_PDB(59818@2026.10.24); their types are in the generated type headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/BSPointerHandle_RE__TESObjectREFR_017ae4a4.h"
#include "generated/crashlogger_pdb/types/BSSimpleList_RE__Projectile__ImpactData_639fdce6.h"
#include "generated/crashlogger_pdb/types/BSSoundHandle.h"
#include "generated/crashlogger_pdb/types/BSSpinLock.h"
#include "generated/crashlogger_pdb/types/ExtraDataList.h"
#include "generated/crashlogger_pdb/types/LaunchData.h"
#include "generated/crashlogger_pdb/types/NiPoint3.h"
#include "generated/crashlogger_pdb/types/NiPointer_RE__ActorCause_e9deb8d0.h"
#include "generated/crashlogger_pdb/types/NiPointer_RE__BSLight_c51dfae1.h"
#include "generated/crashlogger_pdb/types/NiPointer_RE__QueuedFile_61648701.h"
#include "generated/crashlogger_pdb/types/NiTransform.h"
#include "generated/crashlogger_pdb/types/OBJ_REFR.h"

struct BGSExplosion_c355258c;
struct EffectSetting_86f4824b;
struct InventoryEntryData_beab07a8;
struct LOADED_REF_DATA;
struct MagicItem_34516af4;
struct TESAmmo;
struct TESObjectCELL_f81013b3;
struct TESObjectWEAP_335e104b;
struct bhkSimpleShapePhantom_6b53268d;
class BSAnimationGraphEvent;
class BSProceduralGeomEvent;
struct BeamProjectileImpactEvent;
enum class BSEventNotifyControl : std::uint32_t;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

template <class Event>
class BSTEventSource;

// Is told about the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() = default;                                                                          // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// Tells its sinks about the events of one kind.
template <class Event>
class BSTEventSource
{
public:
    BSTEventSource();  // callee at 0x7e0a80 for BeamProjectileImpactEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BeamProjectileImpactEvent>) == 0x58, "BSTEventSource size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;

    OBJ_REFR                data;          // 40
    TESObjectCELL_f81013b3* parentCell;    // 60
    LOADED_REF_DATA*        loadedData;    // 68
    ExtraDataList           extraList;     // 70
    std::uint64_t           unk90;         // 90
    std::uint16_t           refScale;      // 98
    std::uint8_t            modelState;    // 9A
    bool                    preDestroyed;  // 9B
    std::uint32_t           unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    explicit Projectile(const LaunchData& a_launchData);  // callee at 0x7f8a50
    ~Projectile() override;                               // callee at 0x7f8e30

    BSSimpleList_RE__Projectile__ImpactData_639fdce6 impacts;                 // A0
    NiTransform                                      unkB0;                   // B0
    float                                            unkE4;                   // E4
    bhkSimpleShapePhantom_6b53268d*                  unkE8;                   // E8
    BSSpinLock                                       unkF0;                   // F0
    NiPoint3                                         velocity;                // F8
    NiPoint3                                         linearVelocity;          // 104
    NiPointer_RE__BSLight_c51dfae1                   light;                   // 110
    void*                                            unk118;                  // 118
    NiPointer_RE__ActorCause_e9deb8d0                actorCause;              // 120
    BSPointerHandle_RE__TESObjectREFR_017ae4a4       shooter;                 // 128
    BSPointerHandle_RE__TESObjectREFR_017ae4a4       desiredTarget;           // 12C
    BSSoundHandle                                    sndHandle;               // 130
    BSSoundHandle                                    sndCountdown;            // 13C
    std::uint32_t*                                   unk148;                  // 148
    InventoryEntryData_beab07a8*                     unk150;                  // 150
    BGSExplosion_c355258c*                           explosion;               // 158
    MagicItem_34516af4*                              spell;                   // 160
    std::uint32_t                                    castingSource;           // 168
    std::uint32_t                                    unk16C;                  // 16C
    EffectSetting_86f4824b*                          avEffect;                // 170
    NiPointer_RE__QueuedFile_61648701                projectileDBFiles;       // 178
    std::uint8_t                                     muzzleFlashDBHandle[8];  // 180
    std::uint64_t                                    unk188;                  // 188
    float                                            power;                   // 190
    float                                            speedMult;               // 194
    float                                            range;                   // 198
    float                                            livingTime;              // 19C
    float                                            weaponDamage;            // 1A0
    float                                            transparency;            // 1A4
    float                                            explosionTimer;          // 1A8
    std::uint32_t                                    unk1AC;                  // 1AC
    float                                            unk1B0;                  // 1B0
    float                                            unk1B4;                  // 1B4
    TESObjectWEAP_335e104b*                          weaponSource;            // 1B8
    TESAmmo*                                         ammoSource;              // 1C0
    float                                            distanceMoved;           // 1C8
    float                                            decidedDecalWidth;       // 1CC
    float                                            scale;                   // 1D0
    std::uint32_t                                    flags;                   // 1D4
    bool                                             unk1D8;                  // 1D8
    bool                                             unk1D9;                  // 1D9
    std::uint8_t                                     unk1DA[6];               // 1DA
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile drawn as one beam from the shooter to what it hits.
class BeamProjectile :
    public Projectile,                                 // 000
    public BSTEventSource<BeamProjectileImpactEvent>,  // 1E8
    public BSTEventSink<BSProceduralGeomEvent>         // 1E0
{
public:
    static constexpr std::uint8_t kBeamProjectileForm = 0x42;

    explicit BeamProjectile(const LaunchData& a_launchData);  // compared: 0x7dfe20
    ~BeamProjectile() override;

    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BSProceduralGeomEvent* a_event, BSTEventSource<BSProceduralGeomEvent>* a_eventSource) override;

    bool unk240;  // 240, guess: whether the beam is kept inside its cone of fire
};
static_assert(offsetof(BeamProjectile, unk240) == 0x240, "BeamProjectile::unk240 offset");
static_assert(sizeof(BeamProjectile) == 0x248, "BeamProjectile size");
