// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; the pinned image listing; the merged header skyrim_shared/refs/Projectile_7f8850.h and the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the layout follows the merged Projectile_7f8850.h, whose unit is built without the include paths that the shared form header needs. TESForm, its components, BSTEventSink and NiMatrix3 are labelled in the included headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_9_f4.cpp:808
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Projectile, TESObjectREFR, BSHandleRefObject, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiRefObject, NiPointer, BSTSmartPointer, NiPoint3, NiTransform, InventoryEntryData, BGSExplosion, MagicItem, EffectSetting, NiAVObject, NiLight, QueuedFile, TESAmmo, TESObjectWEAP, BSSoundHandle, RE::ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; ObjectRefHandle is an alias in BSPointerHandle.h there
// OBJ_REFR::objectReference, impacts, light, actorCause, shooter, desiredTarget, explosion, spell, castingSource, avEffect, power, speedMult, range, explosionTimer, weaponSource, ammoSource, distanceMoved, scale, flags, soundID, assumeSuccess, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares objectReference in the OBJ_REFR data of the reference
// sound, countdownSound, inventoryEntry: GUESS(low); NG calls them sndHandle, sndCountdown and unk148, sound was not taken from the sibling that has it
// refCount: GUESS(low); NG has the count as _refCount
// BSSimpleList, ImpactData, NiTransform::MakeIdentity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// followOffset, movementDirection, velocity, clonePoolKey, projectileFiles, muzzleFlashFile, muzzleFlash, age, damage, blinkTimer, movementDelta, artRequested, animationsLoaded: GUESS(low); the Fallout source has kFollowOffset, MovementDirection, Velocity, pClonePoolKey, spProjectileDBFiles, hMuzzleFlashDBHandle, spMuzzleFlashArt, fAge, fDamage, fBlinkTimer, fMovementDelta, bArtRequested and bAnimationsLoaded; the velocity of NG is the movementDirection here
// alpha: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); NG calls it transparency
// ActorCause: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, only what this function uses
// g_zeroPoint331c458, g_nullHandle, ActorCause::DecRef, NiPointer::Release, LightObject, ShapePhantom, PhantomPointer, QueuedFilePointer, ModelHandle, ModelPointer, phantom, ptr, unk1B, unk48, unkE4, unkF0, unk118, unk1B0: GUESS(low); the smart pointers are told apart only by the functions that release them
// item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a list node in NG
// object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::unk14: GUESS(low)
// TESModelTextureSwap, TESIcon, TESEnchantableForm, TESValueForm, TESWeightForm, TESAttackDamageForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSBlockBashData, BGSProjectile, LaunchData, Actor, MagicTarget, ActorValueOwner, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what gives the sizes and what the compared code uses is declared
// NiTransform::translate, NiRefObject::DeleteThis, MagicItem::GetAVEffect, Actor::currentProcess, origin, contactNormal, projectileBase, combatController, angleZ, angleX, parentCell, enchantItem, poison, area, alwaysHit, noDamageOutsideCombat, autoAim, chainShatter, useOrigin, TESObjectWEAP::RangedData, TESObjectWEAP::Data, numProjectiles, rangedData, weaponData, gravity, speed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetRotationZ: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::SetObjectReference: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectREFR::SetRotationX, TESObjectREFR::SetRotationY, InventoryEntryData::GetTemper, AIProcess::GetCurrentWeapon: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle::handle: GUESS(low)
// g_default207b170, g_actor31df300, SlotNN, GetNumProjectiles, GetRange, CreateRefHandle17e640, Function41e9b0, a_launchData, a_position, a_angle, a_set, a_base, a_leftHand, a_ref, a_owner, a_weapon, a_ammo, a_condition, a_scale, a_flag, a_object: GUESS(low)
// BGSProjectile::IsFlagSet, NiPoint3::UnitCross: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::SetRotation: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f0c30.h
// ActorMagicCaster, ActorMagicCaster::GetSourcePositionForMagicProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::Cross, MagicCaster, BGSProjectileData, muzzleFlashLight, tracerChance, explosionProximity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// deferInitialization, forceConeOfFire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/refs/GrenadeProjectile_7f9ae0.h
// ExtraDataList, ExtraDataList::presence, angle, location, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiPoint3::GetPolarAngle: SYMBOLS(tesv-2013-map); as in the merged gamebryo/nimain/NiPoint3_edbdc0.cpp
// Projectile::Function7fe200: GUESS(low); the name of the merged skyrim_shared/refs/Projectile_7fe200.cpp
// BGSProjectileData::kAltTrigger, BGSProjectile::QExplosionProximity, g_unitZ20ced68: GUESS(low)
// unkNN, lock90, TESObjectREFR::lock90, ExtraDataList::vtable, ExtraDataList::lock, a_out, a_node, a_rhs, a_x, a_y, a_z: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:90 resembles NiPoint3::operator*= (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:103 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_8_f5_mbstarray-nipoint3math-nipoint3ops-nipoint3.cpp:93 resembles BGSProjectile::IsFlagSet (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// The adapted body of the constructor from launch data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRefHandle, AsActor, a_ref, kRefCountMask, kUnk19, kUseOrigin: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_f5.cpp:922 resembles GetRefHandle (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BGSProjectile::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nimain/NiMatrix3_edf800.h"
#include "../forms/TESForm_3f2180.h"

class AlchemyItem;
class BGSExplosion;
class CombatController;
class EffectSetting;
class EnchantmentItem;
class NiAVObject;
class Projectile;
class QueuedFile;
class TESAmmo;
class TESObjectCELL;
class TESObjectREFR;
class TESObjectWEAP;
struct BSAnimationGraphEvent;
struct DECAL_CREATION_DATA;
struct ImpactData;
struct LOADED_REF_DATA;

// A point or direction.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    NiPoint3 Cross(const NiPoint3& a_rhs) const
    {
        return NiPoint3(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
    }

    // The unit vector along the cross product, or zero when that is too short.
    NiPoint3 UnitCross(const NiPoint3& a_rhs) const
    {
        const NiPoint3 cross = Cross(a_rhs);
        const float    length = sqrtf(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z);
        if (length > 1e-06f) {
            const float inverse = 1.0f / length;
            return NiPoint3(cross.x * inverse, cross.y * inverse, cross.z * inverse);
        }
        return NiPoint3(0.0f, 0.0f, 0.0f);
    }

    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern const NiPoint3 g_unitZ20ced68;        // data at 0x20ced68

struct NiTransform
{
    NiTransform() : translate(0.0f, 0.0f, 0.0f) {}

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
    float GetTemper();  // callee at 0x2287c0

    ~InventoryEntryData();  // callee at 0x228110, declared only

    void*         object;      // 00
    void*         extraLists;  // 08
    std::int32_t  countDelta;  // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// A spell or another magic item.
class MagicItem
{
public:
    EffectSetting* GetAVEffect();  // callee at 0x150aa0
};

// What casts a spell. Partial view: nothing of it is used here.
class MagicCaster
{
};

// Partial view: only the call this unit makes.
class ActorMagicCaster : public MagicCaster
{
public:
    void GetSourcePositionForMagicProjectile(NiPoint3* a_out, NiAVObject* a_node);  // callee at 0x5cdea0
};

// The settings of a projectile form, up to the last one read here.
struct BGSProjectileData
{
    static constexpr std::uint32_t kAltTrigger = 1u << 2;

    std::uint32_t flags;                // 00
    float         gravity;              // 04
    float         speed;                // 08
    float         range;                // 0C
    void*         light;               // 10
    void*         muzzleFlashLight;    // 18
    float         tracerChance;        // 20
    float         explosionProximity;  // 24
};

// The base form of a projectile.
class BGSProjectile :
    public TESBoundObject,
    public TESFullName,
    public TESModel,
    public BGSPreloadable,
    public BGSDestructibleObjectForm
{
public:
    // Whether one of the flags is set.
    bool IsFlagSet(std::uint32_t a_flag) const { return (data.flags & a_flag) != 0; }
    // How near something has to come to set it off.
    float QExplosionProximity() const { return data.explosionProximity; }
    // How far the projectile flies.
    float GetRange() const { return data.range; }

    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// What a projectile is launched with.
class LaunchData
{
public:
    virtual ~LaunchData();  // 00

    NiPoint3          origin;                 // 08
    NiPoint3          contactNormal;          // 14
    BGSProjectile*    projectileBase;         // 20
    TESObjectREFR*    shooter;                // 28
    CombatController* combatController;       // 30
    TESObjectWEAP*    weaponSource;           // 38
    TESAmmo*          ammoSource;             // 40
    float             angleZ;                 // 48
    float             angleX;                 // 4C
    void*             unk50;                  // 50
    TESObjectREFR*    desiredTarget;          // 58
    float             unk60;                  // 60
    float             unk64;                  // 64
    TESObjectCELL*    parentCell;             // 68
    MagicItem*        spell;                  // 70
    std::uint32_t     castingSource;          // 78
    EnchantmentItem*  enchantItem;            // 80
    AlchemyItem*      poison;                 // 88
    std::int32_t      area;                   // 90
    float             power;                  // 94
    float             scale;                  // 98
    bool              alwaysHit;              // 9C
    bool              noDamageOutsideCombat;  // 9D
    bool              autoAim;                // 9E
    bool              chainShatter;           // 9F
    bool              useOrigin;              // A0
    bool              deferInitialization;    // A1
    bool              forceConeOfFire;        // A2
};
static_assert(sizeof(LaunchData) == 0xA8, "LaunchData size");

// The count of holders of a reference.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
};

// The part of a reference that holds its animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The list of extra data of a reference and the lock that guards it.
struct ExtraDataList
{
    void*         vtable;    // 00
    void*         data;      // 08
    void*         presence;  // 10
    std::uint32_t lock[2];   // 18
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    TESObjectREFR();            // callee at 0x2dd7d0
    ~TESObjectREFR() override;  // 00, callee at 0x2dd6e0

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
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void SetPosition(const NiPoint3& a_position);     // callee at 0x2f0ef0
    void SetRotationZ(float a_angle);                 // callee at 0x2f0e20
    void SetRotationX(float a_angle);                 // callee at 0x2f0d20
    void SetRotationY(float a_angle);                 // callee at 0x2f0da0
    void SetRotation(const NiPoint3& a_angle);        // callee at 0x2f0c30
    void SetObjectReference(TESBoundObject* a_base);  // callee at 0x2f0c00

    TESBoundObject*  objectReference;  // 40
    NiPoint3         angle;            // 48
    NiPoint3         location;         // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    ExtraDataList    extraList;        // 70
    std::uint32_t    lock90[2];        // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The parts of a weapon form that the shared form header does not have; only their sizes matter here.
class TESModelTextureSwap : public TESModel
{
public:
    std::uint64_t unk28[2];  // 28
};

class TESIcon : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class TESEnchantableForm : public BaseFormComponent
{
public:
    std::uint64_t unk08[2];  // 08
};

class TESValueForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class TESWeightForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class TESAttackDamageForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    std::uint64_t unk08[2];  // 08
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    std::uint64_t unk08[2];  // 08
};

class BGSBlockBashData : public BaseFormComponent
{
public:
    std::uint64_t unk08[2];  // 08
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentWeapon(bool a_leftHand);  // callee at 0x720660
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint64_t unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class Actor :
    public TESObjectREFR,
    public MagicTarget,
    public ActorValueOwner
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool SlotE3();  // E3

    std::uint64_t unkC0[7];        // 0C0
    AIProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern std::uint8_t g_default207b170;  // data at 0x207b170

class TESObjectWEAP :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESEnchantableForm,
    public TESValueForm,
    public TESWeightForm,
    public TESAttackDamageForm,
    public BGSDestructibleObjectForm,
    public BGSEquipType,
    public BGSPreloadable,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds,
    public BGSBlockBashData,
    public BGSKeywordForm,
    public TESDescription
{
public:
    struct RangedData
    {
        float       unk00[6];        // 00
        std::uint8_t numProjectiles;  // 18
    };

    // How many projectiles one shot of the weapon makes.
    std::uint8_t GetNumProjectiles() const { return weaponData.rangedData ? weaponData.rangedData->numProjectiles : g_default207b170; }

    struct Data
    {
        RangedData* rangedData;  // 00
    };

    Data weaponData;  // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

ObjectRefHandle CreateRefHandle17e640(TESObjectREFR* a_ref);  // callee at 0x17e640
float Function41e9b0(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, const void* a_ammo, float a_condition, float a_scale, bool a_flag);  // callee at 0x41e9b0

extern Actor*       g_actor31df300;                    // data at 0x31df300

class Projectile : public TESObjectREFR
{
public:
    Projectile();                                         // callee at 0x7f8850
    explicit Projectile(const LaunchData& a_launchData);  // compared: 0x7f8a50
    ~Projectile() override;  // callee at 0x7f8e30, declared only

    MagicCaster* Function7fe200() const;  // callee at 0x7fe200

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
