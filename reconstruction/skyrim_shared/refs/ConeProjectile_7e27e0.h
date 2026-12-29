// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened; Fallout 3 sibling (f3_decomp) bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: ConeProjectile::Handle3DLoaded from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_8_o2.cpp:123
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:22212 resembles Projectile::SetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp:656 resembles Projectile::SetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ConeProjectile, Projectile, TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, NiPoint3, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// formType, OBJ_REFR::objectReference, flags, coneAngleTangent, initialCollisionSphereRadius, environmentTimer, impactResult, origin, collisionShape, collisions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares objectReference in the OBJ_REFR data of the reference
// refCount: GUESS(low); NG has the count as _refCount
// BGSProjectile, BGSProjectileData::gravity, BGSProjectileData::coneSpread, BGSProjectileData::collisionRadius, VATS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three values are declared there in BGSProjectileData
// VATS::mode: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ConeProjectile::Handle3DLoaded, Projectile::GetProjectileBase, Projectile::SetFlag, BGSProjectile::GetGravity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConeCollision, g_vats31a5720, kPlaybackMode, kHitScan, kFullGravityBit, kUsesGravity, kDegToRad, BGSProjectile::IsHitScan, BSTArrayHeapAllocator::Free, unk20, unk88, a_flag, a_set, unk00, unk08, unk1B, unk48, unkA0, unk1D8: GUESS(low)
// BSTArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG has these members as _data, _capacity and _size
// commandList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a BSTArray there
// data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the array classes
// ArrayStorage, ArrayStorage::unk0C, ArrayStorage::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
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

class BGSProjectile : public TESForm
{
public:
    static constexpr std::uint32_t kHitScan = 1 << 0;
    static constexpr std::uint32_t kFullGravityBit = 17;

    bool  IsHitScan() const { return (flags & kHitScan) != 0; }
    float GetGravity() const { return (static_cast<std::uint8_t>(flags >> kFullGravityBit) & 1) ? 1.0f : gravity; }

    std::uint8_t  unk20[0x60];      // 20
    std::uint32_t flags;            // 80
    float         gravity;          // 84
    std::uint8_t  unk88[0x60];      // 88
    float         coneSpread;       // E8
    float         collisionRadius;  // EC
};
static_assert(offsetof(BGSProjectile, flags) == 0x80, "BGSProjectile::flags offset");
static_assert(offsetof(BGSProjectile, coneSpread) == 0xE8, "BGSProjectile::coneSpread offset");

// The storage of an engine array.
struct ArrayStorage
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayStorage) == 0x18, "ArrayStorage size");

struct VATS
{
    std::uint64_t unk00;        // 00
    ArrayStorage  commandList;  // 08
    std::uint32_t mode;         // 20
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");

extern VATS* g_vats31a5720;  // 0x31a5720

class Projectile : public TESObjectREFR
{
public:
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(objectReference); }

    void SetFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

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
    void Free();  // callee at 0xce0ed0, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<ConeCollision>) == 0x18, "BSTArray size");

class ConeProjectile : public Projectile
{
public:
    static constexpr std::uint32_t kPlaybackMode = 4;
    static constexpr std::uint32_t kUsesGravity = 1 << 6;
    static constexpr float         kDegToRad = 0.0174532925f;

    void Handle3DLoaded();

    std::uint32_t impactResult;                  // 1E0
    float         environmentTimer;              // 1E4
    float         coneAngleTangent;              // 1E8
    float         initialCollisionSphereRadius;  // 1EC
    NiPoint3      origin;                        // 1F0
    void*         collisionShape;                // 200
    BSTArray<ConeCollision> collisions;                    // 208
};
static_assert(offsetof(ConeProjectile, coneAngleTangent) == 0x1E8, "ConeProjectile::coneAngleTangent offset");
static_assert(offsetof(ConeProjectile, origin) == 0x1F0, "ConeProjectile::origin offset");
static_assert(offsetof(ConeProjectile, collisions) == 0x208, "ConeProjectile::collisions offset");
