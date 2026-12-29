// Source exposure: mixed (pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations, merged project units, sibling names and symbol data via BSTScatterTable.h and data/symbol-names.json, FNV sibling momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:448 read to check the bhkEntity::Getbhk accessor name, Fallout 4 sibling momusdigital/f4_decomp@ac7151ed ProcessHurtfulBody read after drafting to compare structure with nothing adapted from it, and origin reports for powerof3/CommonLibSSE@654e55f, CommonLibSSE-NG, momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed without opening the origin-report-flagged helper files).
// Code origin: original reconstruction from the pinned image listing using the shared bscore/BSTScatterTable.h template and names labelled in the header.
// Adapted bodies: GetReal and ToNiPoint3 in the header follow bshavok/bhkCharRigidBodyController_1099c20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:43 and powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:63 resemble NiPoint3::operator*, powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:86 resembles NiPoint3::operator-=, powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:202 resembles NiPoint3::SqrLength (same bodies reported for CommonLibSSE-NG, not opened or adapted, GPL-3.0)
// Resemblance: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:38 and CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 resemble NiPoint3::operator*, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:66 resembles NiPoint3::operator-=, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:134 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:262 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:90 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_5_f4.cpp:142 resembles NiPointer::NiPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:56 resembles NiPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_0_f4_mbstarray-nipoint3copy.cpp:133 resembles NiPointer::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_b_f4_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:185 is the later game's ProcessHurtfulBody (read after drafting to compare its structure; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:448 notes the bhkEntity::Getbhk helper forwarding to the base wrapper lookup (read to check the accessor name; nothing was adapted from it; CC0-1.0)
// bhkCharacterController, bhkWorldObject, bhkEntity, bhkRigidBody, hkpWorldObject, hkpEntity, hkpRigidBody: EXE_RTTI STANDIN; only what the function needs is declared
// ProcessHurtfulBody: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::Getbhk: SYMBOLS(tesv-2013-map)
// bhkEntity::Getbhk, bhkWorldObject::Getbhk: GUESS(medium); by analogy to bhkRigidBody::Getbhk in tesv-2013-map and the bhkEntity::Getbhk comment in momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:448
// GetLinearVelocityImpl, a_velocity, NiPoint3, NiPointer, NiRefObject, hkVector4, quad, hkContactPoint, position, separatingNormal, userData, referencedObject, GetUserData, SqrLength, IncRefCount, DecRefCount, DeleteThis, unk300, x, y, z, a_x, a_y, a_z, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage, CRC32Calculator, SizeOf64, KeyType, ValueType, EntryType, HashPolicy, StorageType, SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h, labelled there
// HurtfulContact_1066c60, HurtfulContactTraits_1066c60, HurtfulContactTable_1066c60, hurtfulContacts, rigidBody, normal, velocity, SetAt, HashKey: GUESS(low)
// GetReal, ToNiPoint3, kHavokToGame, g_zeroVector_1066c60, GetHavokVelocity, motionLinearVelocity, refCount, pObject, Unk_02, Unk_03, Unk_04, Unk_05, unk00, unk00C, unk010, unk020: GUESS(low)
// a_other, a_scale, a_vector, a_point, a_entity, a_body, a_key, a_value, a_crc, a_physicsBody, a_contact, real, released, previousValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTScatterTable.h"

struct hkVector4
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    // The scalar product.
    float operator*(const NiPoint3& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    NiPoint3& operator-=(const NiPoint3& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

constexpr float kHavokToGame = 69.99125f;  // game units in one unit of the physics world

// The lowest lane as a scalar, spread over all lanes first as bhkCharRigidBodyController_1099c20.h does.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Stores a physics vector as a point in game units.
inline void ToNiPoint3(const hkVector4& a_vector, NiPoint3& a_point)
{
    const __m128 quad = a_vector.quad;
    a_point.x = GetReal(quad) * kHavokToGame;
    // the second lane holds the y part
    a_point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToGame;
    // the third lane holds the z part
    a_point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToGame;
}

extern const hkVector4 g_zeroVector_1066c60;  // data at 0x19ba670, four zeros

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed by several threads, only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk00C;    // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object.
template <class T>
class NiPointer
{
public:
    NiPointer() : pObject(nullptr) {}

    NiPointer(const NiPointer& a_other) : pObject(a_other.pObject)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        if (pObject != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            T* const released = pObject;
            pObject = a_object;
            if (released) {
                released->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_other) { return *this = a_other.pObject; }

    T* pObject;  // 00
};

class hkpWorldObject
{
public:
    void* GetUserData() const { return userData; }

    std::uint8_t unk00[0x18];  // 000
    void*        userData;     // 018, the engine's bhkWorldObject for this body
};
static_assert(offsetof(hkpWorldObject, userData) == 0x18, "hkpWorldObject::userData offset");

class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t unk020[0x210];         // 020
    hkVector4    motionLinearVelocity;  // 230, linearVelocity inside hkpEntity::motion
};
static_assert(offsetof(hkpEntity, motionLinearVelocity) == 0x230, "hkpEntity::motionLinearVelocity offset");

class hkpRigidBody : public hkpEntity
{
};

class bhkWorldObject : public NiRefObject
{
public:
    // The engine's world object for a Havok world object, or null.
    static bhkWorldObject* Getbhk(const hkpWorldObject* a_object)
    {
        return a_object ? static_cast<bhkWorldObject*>(a_object->userData) : nullptr;
    }

    hkpEntity* referencedObject;  // 10
};
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject::referencedObject offset");

class bhkEntity : public bhkWorldObject
{
public:
    // The engine's entity wrapper for a Havok entity, or null.
    static bhkEntity* Getbhk(const hkpEntity* a_entity)
    {
        return static_cast<bhkEntity*>(bhkWorldObject::Getbhk(a_entity));
    }

    // The velocity in the units of the physics world; zero without a physics entity.
    const hkVector4& GetHavokVelocity() const { return referencedObject ? referencedObject->motionLinearVelocity : g_zeroVector_1066c60; }
};

class bhkRigidBody : public bhkEntity
{
public:
    // The engine's rigid body for a Havok rigid body, or null.
    static bhkRigidBody* Getbhk(const hkpRigidBody* a_body)
    {
        return a_body ? static_cast<bhkRigidBody*>(a_body->GetUserData()) : nullptr;
    }
};

struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// What is kept of the contact with a hurtful body, in game units.
struct HurtfulContact_1066c60
{
    NiPointer<bhkRigidBody> rigidBody;  // 00
    NiPoint3                position;   // 08
    NiPoint3                normal;     // 14
    NiPoint3                velocity;   // 20, without the character's own part along it
};
static_assert(sizeof(HurtfulContact_1066c60) == 0x30, "HurtfulContact_1066c60 size");

// Hashes the pointer, not the entity.
inline void HashKey(std::uint32_t& a_crc, bhkEntity* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

struct HurtfulContactTraits_1066c60
{
    typedef bhkEntity*                            KeyType;
    typedef HurtfulContact_1066c60                ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

// The contacts with hurtful bodies, one for each body.
class HurtfulContactTable_1066c60 : public BSTScatterTable<HurtfulContactTraits_1066c60>
{
public:
    // Stores the contact of a body, over an earlier one.
    bool SetAt(const KeyType& a_key, const ValueType& a_value)
    {
        NoOpPreviousValueFunctor previousValue;
        return SetAtImpl(a_key, a_value, previousValue);  // callee at 0x10688d0
    }
};
static_assert(sizeof(HurtfulContactTable_1066c60) == 0x28, "HurtfulContactTable_1066c60 size");

class bhkCharacterController : public NiRefObject
{
public:
    virtual void Unk_02();                                                // 02
    virtual void Unk_03();                                                // 03
    virtual void Unk_04();                                                // 04
    virtual void Unk_05();                                                // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;  // 06

    void ProcessHurtfulBody(const hkpRigidBody* a_physicsBody, const hkContactPoint* a_contact);  // compared: 0x1066c60

    std::uint8_t                unk010[0x2C8];    // 010
    HurtfulContactTable_1066c60 hurtfulContacts;  // 2D8
    std::uint8_t                unk300[0x30];     // 300
};
static_assert(offsetof(bhkCharacterController, hurtfulContacts) == 0x2D8, "bhkCharacterController::hurtfulContacts offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
