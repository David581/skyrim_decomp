// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional method names from CrashLogger PDB
// Adapted bodies: none; NiPointer::~NiPointer was written from the listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// bhkNiCollisionObject, bhkNiCollisionObject::~bhkNiCollisionObject, bhkNiCollisionObject::LoadBinary, bhkNiCollisionObject::LinkObject, bhkNiCollisionObject::RegisterStreamables, bhkNiCollisionObject::SaveBinary, bhkNiCollisionObject::IsEqual, bhkNiCollisionObject::flags, bhkNiCollisionObject::body: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiPointer, NiPointer::_ptr, NiObject, NiObject::AsBhkRigidBody, NiObject::LoadBinary, NiObject::LinkObject, NiObject::RegisterStreamables, NiObject::SaveBinary, NiObject::IsEqual, NiCollisionObject, NiCollisionObject::sceneObject, NiAVObject, NiAVObject::flags, NiBinaryStream, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, NiBinaryStream::_writeFn, NiStream, NiStream::SaveLinkID, NiStream::iStr, NiStream::oStr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkRefObject::referencedObject, bhkSerializable, bhkSerializable::RemoveFromCurrentWorld, bhkWorldObject, bhkEntity, bhkRigidBody, hkpWorldObject, hkpWorldObject::collidable, hkpCollidable, hkpCollidable::broadPhaseHandle, hkpTypedBroadPhaseHandle, hkpTypedBroadPhaseHandle::collisionFilterInfo, hkpEntity, hkpEntity::material, hkpMaterial, hkpMaterial::friction, hkpMaterial::restitution, hkpRigidBody, hkpPropertyValue, hkpPropertyValue::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkNiCollisionObject::IncrementActiveRigidBodyCount, bhkNiCollisionObject::ReplaceCollisionLayerIfMatching, bhkNiCollisionObject::SetRigidBodyRestitution, bhkNiCollisionObject::SetRigidBodyFriction, bhkNiCollisionObject::SetActiveRigidBodyFlag, bhkNiCollisionObject::SetBody, bhkNiCollisionObject::dtor, bhkNiCollisionObject::dtor_deleting, NiStream::AddLinkID, NiStream::GetObjectFromLinkID, hkpWorldObject::RemoveProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BhkNiCollisionObject: STANDIN GUESS(low)
// NiRefObject::Retain, NiRefObject::Release, NiBinaryStream::ReadUInt16, NiBinaryStream::WriteUInt16, ActiveState, ActiveState::active, hkpRigidBody::IsActive, hkpWorldObject::StoreProperty, bhkWorldObject::GetCollisionFilterInfo, bhkWorldObject::SetCollisionFilterInfo, bhkWorldObject::GetCollidableRW, bhkWorldObject::UpdateCollisionFilter, bhkWorldObject::unk20, CollisionFilterBits, CollisionFilterBits::WithLayer, ActiveRigidBodyCountContext, CollisionLayerReplaceContext, RigidBodyFloatContext, RigidBodyFlagContext, g_bhkNiCollisionObjectCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void Retain()
    {
        // Atomic reference-count increment shared across threads.
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void Release()
    {
        // Atomic reference-count decrement shared across threads.
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const prev = _ptr;
        if (prev) {
            prev->Release();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* const prev = _ptr;
        if (prev != a_rhs) {
            if (a_rhs) {
                a_rhs->Retain();
            }
            _ptr = a_rhs;
            if (prev) {
                prev->Release();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t (*)(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    void ReadUInt16(std::uint16_t& a_out)
    {
        std::uint32_t compSize = sizeof(std::uint16_t);
        _absoluteCurrentPos += _readFn(this, &a_out, sizeof(std::uint16_t), &compSize, 1);
    }

    void WriteUInt16(const std::uint16_t& a_value)
    {
        std::uint32_t compSize = sizeof(std::uint16_t);
        _absoluteCurrentPos += _writeFn(this, &a_value, sizeof(std::uint16_t), &compSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn        _readFn;              // 10
    WriteFn       _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiObject;
class bhkRigidBody;

class NiStream
{
public:
    virtual ~NiStream();                                // 00
    virtual void Unk01();                               // 01
    virtual void Unk02();                               // 02
    virtual void Unk03();                               // 03
    virtual void Unk04();                               // 04
    virtual void Unk05();                               // 05
    virtual void Unk06();                               // 06
    virtual void Unk07();                               // 07
    virtual void Unk08();                               // 08
    virtual void Unk09();                               // 09
    virtual void Unk0A();                               // 0A
    virtual void Unk0B();                               // 0B
    virtual void SaveLinkID(const NiObject* a_object);  // 0C

    void      AddLinkID();
    NiObject* GetObjectFromLinkID();

    std::uint8_t    unk08[0x290];  // 008
    NiBinaryStream* iStr;          // 298
    NiBinaryStream* oStr;          // 2A0
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream iStr offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream oStr offset");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00

    virtual void          Unk02();                                  // 02
    virtual void          Unk03();                                  // 03
    virtual void          Unk04();                                  // 04
    virtual void          Unk05();                                  // 05
    virtual void          Unk06();                                  // 06
    virtual void          Unk07();                                  // 07
    virtual void          Unk08();                                  // 08
    virtual void          Unk09();                                  // 09
    virtual void          Unk0A();                                  // 0A
    virtual void          Unk0B();                                  // 0B
    virtual void          Unk0C();                                  // 0C
    virtual void          Unk0D();                                  // 0D
    virtual void          Unk0E();                                  // 0E
    virtual void          Unk0F();                                  // 0F
    virtual void          Unk10();                                  // 10
    virtual void          Unk11();                                  // 11
    virtual void          Unk12();                                  // 12
    virtual void          Unk13();                                  // 13
    virtual void          Unk14();                                  // 14
    virtual bhkRigidBody* AsBhkRigidBody();                         // 15
    virtual void          Unk16();                                  // 16
    virtual void          Unk17();                                  // 17
    virtual void          LoadBinary(NiStream& a_stream);           // 18
    virtual void          LinkObject(NiStream& a_stream);           // 19
    virtual bool          RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void          SaveBinary(NiStream& a_stream);           // 1B
    virtual bool          IsEqual(NiObject* a_object);              // 1C
    virtual void          Unk1D();                                  // 1D
    virtual void          Unk1E();                                  // 1E
    virtual void          Unk1F();                                  // 1F
    virtual void          Unk20();                                  // 20
    virtual void          Unk21();                                  // 21
    virtual void          Unk22();                                  // 22
    virtual void          Unk23();                                  // 23
    virtual void          Unk24();                                  // 24
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiAVObject : public NiObject
{
public:
    std::uint8_t           unk10[0xE4];  // 010
    // volatile: matches the volatile NiAVObject::flags member declared in reconstruction/gamebryo/nimain/NiAVObject_fddba0.h
    volatile std::uint32_t flags;        // 0F4
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject flags offset");

class NiCollisionObject : public NiObject
{
public:
    ~NiCollisionObject() override;  // 00

    void LoadBinary(NiStream& a_stream) override;           // 18
    void LinkObject(NiStream& a_stream) override;           // 19
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    void SaveBinary(NiStream& a_stream) override;           // 1B
    bool IsEqual(NiObject* a_object) override;              // 1C

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

struct ActiveState
{
    ActiveState() = default;
    explicit ActiveState(bool a_v) : active(a_v) {}

    bool active;
};

struct hkpPropertyValue
{
    void* data;  // 00
};
static_assert(sizeof(hkpPropertyValue) == 0x8, "hkpPropertyValue size");

union CollisionFilterBits
{
    CollisionFilterBits WithLayer(std::uint32_t a_layer) const
    {
        CollisionFilterBits copy = *this;
        copy.layer = a_layer;
        return copy;
    }

    struct
    {
        std::uint32_t layer : 7;
        std::uint32_t rest : 25;
    };
    std::uint32_t raw;
};
static_assert(sizeof(CollisionFilterBits) == 0x4, "CollisionFilterBits size");

struct hkpTypedBroadPhaseHandle
{
    std::uint8_t        unk00[0x08];          // 00
    CollisionFilterBits collisionFilterInfo;  // 08
};
static_assert(offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x08, "hkpTypedBroadPhaseHandle collisionFilterInfo offset");

class hkpCollidable
{
public:
    std::uint8_t             unk00[0x24];       // 00
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) + offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x2C, "hkpCollidable collisionFilterInfo offset");

class hkpWorldObject
{
public:
    void RemoveProperty(std::uint32_t a_key);
    void StoreProperty(std::uint32_t a_key, const hkpPropertyValue& a_value);

    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject collidable offset");

struct hkpMaterial
{
    std::uint8_t unk00[0x04];  // 00
    float        friction;     // 04
    float        restitution;  // 08
};
static_assert(offsetof(hkpMaterial, friction) == 0x04, "hkpMaterial friction offset");
static_assert(offsetof(hkpMaterial, restitution) == 0x08, "hkpMaterial restitution offset");

class hkpEntity : public hkpWorldObject
{
public:
    std::uint8_t unk50[0x80];  // 50
    hkpMaterial  material;     // D0
};
static_assert(offsetof(hkpEntity, material) == 0xD0, "hkpEntity material offset");

class hkpRigidBody : public hkpEntity
{
public:
    ActiveState IsActive() const;
};

class bhkRefObject : public NiObject
{
public:
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26

    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual void Unk27();                   // 27
    virtual void Unk28();                   // 28
    virtual void Unk29();                   // 29
    virtual void RemoveFromCurrentWorld();  // 2A

    std::uint8_t unk18[0x08];  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    CollisionFilterBits GetCollisionFilterInfo() const
    {
        CollisionFilterBits filter{};
        const hkpWorldObject* hkObj = referencedObject;
        const hkpCollidable* col = hkObj ? &hkObj->collidable : nullptr;
        if (hkObj && col) {
            filter = col->broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    void SetCollisionFilterInfo(CollisionFilterBits a_filter)
    {
        if (hkpCollidable* colRW = GetCollidableRW()) {
            colRW->broadPhaseHandle.collisionFilterInfo = a_filter;
        }
        UpdateCollisionFilter();
    }

    hkpCollidable* GetCollidableRW();
    void           UpdateCollisionFilter();

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
};

struct ActiveRigidBodyCountContext
{
    std::uint8_t  unk00[0x08];  // 00
    bool          unk08;        // 08
    std::uint8_t  unk09[0x07];  // 09
    std::uint32_t count;        // 10
};

struct CollisionLayerReplaceContext
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t matchLayer;   // 10
    std::uint32_t unk14;        // 14
    std::uint32_t newLayer;     // 18
};

struct RigidBodyFloatContext
{
    std::uint8_t unk00[0x10];  // 00
    float        value;        // 10
};

struct RigidBodyFlagContext
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t enable;       // 10
};

extern std::uint32_t g_bhkNiCollisionObjectCount;

// Stand-in capitalized class identifier matching the BhkNiCollisionObject unit file name
// (community and CrashLogger PDB class name: bhkNiCollisionObject).
class BhkNiCollisionObject : public NiCollisionObject
{
public:
    ~BhkNiCollisionObject() override;  // compared: 0x106ae50, 0x106ba20

    void LoadBinary(NiStream& a_stream) override;           // compared: 0x106abf0
    void LinkObject(NiStream& a_stream) override;           // compared: 0x106ac60
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0x106acc0
    void SaveBinary(NiStream& a_stream) override;           // compared: 0x106ad00
    bool IsEqual(NiObject* a_object) override;              // compared: 0x106ad70

    void SetBody(bhkWorldObject* a_body);                                       // compared: 0x106af20
    void IncrementActiveRigidBodyCount(ActiveRigidBodyCountContext* a_ctx);     // compared: 0x104dac0
    void ReplaceCollisionLayerIfMatching(CollisionLayerReplaceContext* a_ctx);  // compared: 0x104db50
    void SetRigidBodyRestitution(RigidBodyFloatContext* a_ctx);                 // compared: 0x104dd70
    void SetRigidBodyFriction(RigidBodyFloatContext* a_ctx);                    // compared: 0x104ddb0
    void SetActiveRigidBodyFlag(RigidBodyFlagContext* a_ctx);                   // compared: 0x104ddf0

    std::uint16_t             flags;  // 18
    std::uint16_t             unk1A;  // 1A
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(sizeof(BhkNiCollisionObject) == 0x28, "BhkNiCollisionObject size");
