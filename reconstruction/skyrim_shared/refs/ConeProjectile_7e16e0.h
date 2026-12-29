// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: ConeProjectile::ConeProjectile from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_o2.cpp:462
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConeProjectile, Projectile, TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiPoint3, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// formType, OBJ_REFR::objectReference, flags, coneAngleTangent, initialCollisionSphereRadius, environmentTimer, impactResult, origin, collisionShape, collisions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares objectReference in the OBJ_REFR data of the reference
// refCount: GUESS(low); NG has the count as _refCount
// ConeProjectile::ConeProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_launchData: GUESS(low); the Fallout source has arLaunchData
// ConeCollision, kConeProjectileForm, ShapePointer, ptr, unk00, unk08, unk1B, unk48, unkA0, unk1D8: GUESS(low)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has these members as _data, _capacity and _size
// LaunchData: STANDIN GUESS(low); partial view, only what this function uses
// LaunchData::origin: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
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
    ~TESObjectREFR() override;

    TESForm*     objectReference;  // 40
    std::uint8_t unk48[0x58];      // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What a projectile is launched with; only the place it starts from is used here.
struct LaunchData
{
    std::uint64_t unk00;   // 00
    NiPoint3      origin;  // 08
};
static_assert(offsetof(LaunchData, origin) == 0x08, "LaunchData::origin offset");

class Projectile : public TESObjectREFR
{
public:
    explicit Projectile(const LaunchData& a_launchData);  // callee at 0x7f8a50, declared only
    ~Projectile() override;                               // callee at 0x7f8e30, declared only

    std::uint8_t  unkA0[0x134];  // 0A0
    std::uint32_t flags;         // 1D4
    std::uint64_t unk1D8;        // 1D8
};
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

struct ConeCollision;

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0, declared only
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};
static_assert(sizeof(BSTArray<ConeCollision>) == 0x18, "BSTArray size");

// A pointer that owns the shape of the cone.
struct ShapePointer
{
    ShapePointer() : ptr(nullptr) {}
    ~ShapePointer();  // callee at 0x3f9150, declared only

    void* ptr;  // 00
};

class ConeProjectile : public Projectile
{
public:
    static constexpr std::uint8_t kConeProjectileForm = 0x44;

    explicit ConeProjectile(const LaunchData& a_launchData);
    ~ConeProjectile() override;

    std::uint32_t impactResult;                  // 1E0
    float         environmentTimer;              // 1E4
    float         coneAngleTangent;              // 1E8
    float         initialCollisionSphereRadius;  // 1EC
    NiPoint3      origin;                        // 1F0
    ShapePointer  collisionShape;                // 200
    BSTArray<ConeCollision> collisions;                    // 208
};
static_assert(offsetof(ConeProjectile, coneAngleTangent) == 0x1E8, "ConeProjectile::coneAngleTangent offset");
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "ConeProjectile::origin offset");
static_assert(offsetof(ConeProjectile, collisions) == 0x208, "ConeProjectile::collisions offset");
