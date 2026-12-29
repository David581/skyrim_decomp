// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: Projectile::Projectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp:665
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1162 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Projectile, TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiRefObject, NiPointer, BSTSmartPointer, NiPoint3, NiTransform, InventoryEntryData, BGSExplosion, MagicItem, EffectSetting, NiAVObject, NiLight, QueuedFile, TESAmmo, TESObjectWEAP, BSSoundHandle, RE::ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; ObjectRefHandle is an alias in BSPointerHandle.h there
// formType, OBJ_REFR::objectReference, impacts, light, actorCause, shooter, desiredTarget, explosion, spell, castingSource, avEffect, power, speedMult, range, explosionTimer, weaponSource, ammoSource, distanceMoved, scale, flags, soundID, assumeSuccess, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares objectReference in the OBJ_REFR data of the reference
// sound, countdownSound, inventoryEntry: GUESS(low); NG calls them sndHandle, sndCountdown and unk148, sound was not taken from the sibling that has it
// refCount: GUESS(low); NG has the count as _refCount
// Projectile::QueueModelLoads: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, ImpactData, NiTransform::MakeIdentity, Projectile::Projectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// followOffset, movementDirection, velocity, clonePoolKey, projectileFiles, muzzleFlashFile, muzzleFlash, age, damage, blinkTimer, movementDelta, artRequested, animationsLoaded: GUESS(low); the Fallout source has kFollowOffset, MovementDirection, Velocity, pClonePoolKey, spProjectileDBFiles, hMuzzleFlashDBHandle, spMuzzleFlashArt, fAge, fDamage, fBlinkTimer, fMovementDelta, bArtRequested and bAnimationsLoaded; the velocity of NG is the movementDirection here
// alpha: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); NG calls it transparency
// ActorCause: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// ProjectileManager::Add, Projectile::StartManaging, g_projectileManager, g_zeroPoint331c458, g_nullHandle, kManagedBit, kCastingSourceNone, ActorCause::DecRef, NiPointer::Release, LightObject, ShapePhantom, PhantomPointer, QueuedFilePointer, ModelHandle, ModelPointer, phantom, ptr, unk1B, unk48, unkE4, unkF0, unk118, unk1B0: GUESS(low); the smart pointers are told apart only by the functions that release them
// NiPointer::reset, BSTSmartPointer::reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// ProjectileManager: STANDIN GUESS(low); partial view, only what this function uses
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::unk14: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadFormBuffer;
class EffectSetting;
class BGSExplosion;
class MagicItem;
class NiAVObject;
class NiLight;
class Projectile;
class QueuedFile;
class TESAmmo;
class TESObjectWEAP;
struct ImpactData;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // 0x331c458

struct NiTransform
{
    NiTransform() {}

    void MakeIdentity();  // callee at 0xef5b60, declared only

    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate offset");
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

// A pointer that shares the ownership of its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            Release(ptr);
        }
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            Release(old);
        }
    }

private:
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (_InterlockedExchangeAdd(&a_object->refCount, -1) == 1) {
            a_object->DeleteThis();
        }
    }

    T* ptr;  // 00
};

class ActorCause
{
public:
    void DecRef();  // callee at 0x441f30, declared only
};

// The same for the record of who caused something, which counts its owners itself.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

private:
    T* ptr;  // 00
};

template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : item(nullptr), next(nullptr) {}
    ~BSSimpleList();  // callee at 0x6d0360 for the impacts, declared only

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class LightObject : public NiRefObject
{
};

class ShapePhantom
{
};

// A pointer to the collision shape that detects what the projectile touches.
struct PhantomPointer
{
    PhantomPointer() : ptr(nullptr) {}
    ~PhantomPointer();  // callee at 0x3ffbb0, declared only

    ShapePhantom* ptr;  // 00
};

struct QueuedFilePointer
{
    QueuedFilePointer() : ptr(nullptr) {}
    ~QueuedFilePointer();  // callee at 0x1b2a00, declared only

    QueuedFile* ptr;  // 00
};

struct ModelHandle
{
    ModelHandle() : ptr(nullptr) {}
    ~ModelHandle();  // callee at 0x19adc0, declared only

    void* ptr;  // 00
};

struct ModelPointer
{
    ModelPointer() : ptr(nullptr) {}
    ~ModelPointer();  // callee at 0x1473f0, declared only

    void* ptr;  // 00
};

struct ObjectRefHandle
{
    ObjectRefHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

extern const ObjectRefHandle g_nullHandle;  // 0x219e55c

struct BSSoundHandle
{
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110, declared only

    void*         object;      // 00
    void*         extraLists;  // 08
    std::int32_t  countDelta;  // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    TESObjectREFR();            // callee at 0x2dd7d0, declared only
    ~TESObjectREFR() override;  // callee at 0x2dd6e0, declared only

    TESForm*     objectReference;  // 40
    std::uint8_t unk48[0x58];      // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ProjectileManager
{
public:
    void Add(Projectile* a_projectile);  // callee at 0x7f7ab0, declared only
};

extern ProjectileManager* g_projectileManager;  // 0x21a36d0

class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kCastingSourceNone = 4;
    static constexpr std::uint32_t kManagedBit = 16;

    Projectile();
    ~Projectile() override;  // callee at 0x7f8e30, declared only

    void QueueModelLoads();  // callee at 0x803a10, declared only

    // Hands the projectile to the manager and asks for its models, once.
    void StartManaging()
    {
        if (!(static_cast<std::uint8_t>(flags >> kManagedBit) & 1)) {
            g_projectileManager->Add(this);
            QueueModelLoads();
            flags |= 1 << kManagedBit;
        }
    }

    BSSimpleList<ImpactData*>   impacts;          // 0A0
    NiTransform                 followOffset;     // 0B0
    std::uint32_t               unkE4;            // 0E4
    PhantomPointer              phantom;          // 0E8
    std::uint64_t               unkF0;            // 0F0
    NiPoint3                    movementDirection;  // 0F8
    NiPoint3                    velocity;         // 104
    NiPointer<LightObject>      light;            // 110
    NiPointer<NiRefObject>      unk118;           // 118
    BSTSmartPointer<ActorCause> actorCause;       // 120
    ObjectRefHandle             shooter;          // 128
    ObjectRefHandle             desiredTarget;    // 12C
    BSSoundHandle               sound;            // 130
    BSSoundHandle               countdownSound;   // 13C
    NiAVObject*                 clonePoolKey;     // 148
    InventoryEntryData*         inventoryEntry;   // 150
    BGSExplosion*               explosion;        // 158
    MagicItem*                  spell;            // 160
    std::uint32_t               castingSource;    // 168
    EffectSetting*              avEffect;         // 170
    QueuedFilePointer           projectileFiles;  // 178
    ModelHandle                 muzzleFlashFile;  // 180
    ModelPointer                muzzleFlash;      // 188
    float                       power;            // 190
    float                       speedMult;        // 194
    float                       range;            // 198
    float                       age;              // 19C
    float                       damage;           // 1A0
    float                       alpha;            // 1A4
    float                       explosionTimer;   // 1A8
    float                       blinkTimer;       // 1AC
    void*                       unk1B0;           // 1B0
    TESObjectWEAP*              weaponSource;     // 1B8
    TESAmmo*                    ammoSource;       // 1C0
    float                       distanceMoved;    // 1C8
    float                       movementDelta;    // 1CC
    float                       scale;            // 1D0
    std::uint32_t               flags;            // 1D4
    bool                        artRequested;     // 1D8
    bool                        animationsLoaded;  // 1D9
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, phantom) == 0xE8, "Projectile::phantom offset");
static_assert(offsetof(Projectile, movementDirection) == 0xF8, "Projectile::movementDirection offset");
static_assert(offsetof(Projectile, light) == 0x110, "Projectile::light offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, clonePoolKey) == 0x148, "Projectile::clonePoolKey offset");
static_assert(offsetof(Projectile, projectileFiles) == 0x178, "Projectile::projectileFiles offset");
static_assert(offsetof(Projectile, power) == 0x190, "Projectile::power offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
