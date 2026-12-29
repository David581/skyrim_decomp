// Source exposure: mixed (pinned image listing, CommonLibSSE-NG, CrashLogger PDB names, shared headers and resemblance checks against powerof3/CommonLibSSE, momusdigital/f3_decomp, momusdigital/f4_decomp and momusdigital/fnv_decomp).
// Code origin: original reconstruction from the pinned image listing with names and inline body credits in NiAVObject_276de0.h.
// Adapted bodies: NiPoint3::operator+ and NiPoint3::operator*, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 and :43 (MIT); NiMatrix3::operator*, both forms, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:145 and :187 (MIT); NiPoint3::operator=, IsKindOf and StorePoint, treated as adapted from the sibling bodies cited in NiAVObject_276de0.h (CC0-1.0). The origin check reports the resemblance; the upstream files themselves were not opened while drafting.
// The fork powerof3/CommonLibSSE@654e55f carries the same NiPoint3 operators (src/RE/N/NiPoint3.cpp:33 and :63) and NiMatrix3::operator* bodies (src/RE/N/NiMatrix3.cpp:240 and :282, GPL-3.0); nothing was taken from the fork.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=; also NiPoint3::operator+ at :103 and NiPoint3::operator* at :105)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 (similar body: NiPoint3::operator+)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 (similar body: NiPoint3::operator+; also NiMatrix3::operator* at :914)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (similar body: NiPoint3::operator*)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (similar body: NiPoint3::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 (similar body: NiMatrix3::operator*)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (similar body: IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_c_o2.cpp:716 (similar body: StorePoint)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabb, hkVector4, hkpWorldObject, hkpLinkedCollidable, hkReferencedObject: declared and labelled in the included bshavok headers of those names
// hkQuaternion, hkRotation, hkTransform, hkpShape, bhkRefObject, bhkWorldObject, bhkRigidBody, NiObject, NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// vec, rotation, translation, col0, col1, col2, referencedObject, name, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape::GetMaximumProjection, hkpShape::GetContainer, hkpShape::IsConvex, hkpShape::CalcSizeForSpu, hkpShape::GetAabbImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::GetCollidable: GUESS(low); after the same helper in the merged bshavok/bhkRigidBody.h
// MemoryManager: declared and labelled in bscore/MemoryManager.h; Renderer_Lock, Renderer_Unlock, g_renderer3331f40: in bsshader/Renderer_3331f40.h
// NiPoint3, NiMatrix3, NiTransform, NiCollisionObject, bhkNiCollisionObject, bhkCollisionObject, NiAVObject, NiNode, BSGeometry, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// x, y, z, entry, baseRTTI, rotate, translate, scale, sceneObject, body, collisionObject, local, children, operator*, operator+: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBodyT: EXE_RTTI STANDIN
// bhkRigidBodyT::rotation, bhkRigidBodyT::translation: CRASHLOGGER_PDB(59818@2026.10.24)
// TriShape, vertexBuffer, indexBuffer, vertexDesc, refCount, rawVertexData, rawIndexData, rendererData, triangleCount, vertexCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI_bhkCollisionObject, NiRTTI_bhkRigidBody, NiRTTI_bhkRigidBodyT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; each record's name string is the class name
// TriShapeMapping, MapTriShape, UnmapTriShape, vertices, indices: GUESS(low); the mapping is a guess from the lock around the allocation
// NiAVObject::AddBounds276de0, TransformPoints, SetRotationFromQuaternion, SetIdentity, GetVertexBounds, StorePoint, GetVertexSize, IsKindOf, CastToCollisionObject, CastToRigidBody, GetShape, GetLane, ToNiPoint3: GUESS(low)
// kBoxCorners, kOuterCorners, rtti, childrenSize, mapping, end, vertex, position, value, collidable, shape, result, g_havokToGame17f423c: GUESS(low)
// unk08, unk10, unk18, unk1C, unk7C, unk110, unk120, unknown140, unk150: GUESS(low) STANDIN
// a_min, a_max, a_foundBounds, a_foundParticles, a_translate, a_rotate, a_scale, a_useCollision, a_type, a_collision, a_body, a_collidable, a_vector, a_transform, a_quaternion, a_count, a_points, a_shape, a_mapping, a_vertices, a_size, a_memory, a_low, a_high: GUESS(low)
// a_object, a_rhs, a_scalar, a_x, a_y, a_z, a_out, a_direction, a_input, a_spuBufferSizeLeft, a_localToWorld, a_tolerance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/hkAabb.h"
#include "../../bshavok/hkVector4.h"
#include "../../bshavok/hkpWorldObject_b5dc00.h"
#include "../../bsshader/Renderer_3331f40.h"

#include <cstddef>
#include <cstring>
#include <cstdint>
#include <intrin.h>

struct ID3D11Buffer;

class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiTriStrips;
class BSTriShape;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSDynamicTriShape;
class NiGeometry;
class NiTriBasedGeom;
class NiTriShape;
class NiParticles;

// A run-time type record with the link to the record of its base class.
struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The virtual functions up to the last one the compared code calls.
class NiObject
{
public:
    virtual ~NiObject();                                 // 00
    virtual void                 DeleteThis();           // 01
    virtual const NiRTTI*        GetRTTI() const;        // 02
    virtual NiNode*              AsNode();               // 03
    virtual NiSwitchNode*        AsSwitchNode();         // 04
    virtual BSFadeNode*          AsFadeNode();           // 05
    virtual BSMultiBoundNode*    AsMultiBoundNode();     // 06
    virtual BSGeometry*          AsGeometry();           // 07
    virtual NiTriStrips*         AsTriStrips();          // 08
    virtual BSTriShape*          AsTriShape();           // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape*  AsSubIndexTriShape();   // 0B
    virtual BSDynamicTriShape*   AsDynamicTriShape();    // 0C
    virtual NiGeometry*          AsNiGeometry();         // 0D
    virtual NiTriBasedGeom*      AsNiTriBasedGeom();     // 0E
    virtual NiTriShape*          AsNiTriShape();         // 0F
    virtual NiParticles*         AsParticlesGeom();      // 10

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

struct hkRotation
{
    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

struct hkTransform
{
    hkRotation rotation;     // 00
    __m128     translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// The virtual functions up to the one the compared code calls.
class hkpShape : public hkReferencedObject
{
public:
    virtual float        GetMaximumProjection(const hkVector4& a_direction) const;                                  // 03
    virtual const void*  GetContainer() const;                                                                      // 04
    virtual bool         IsConvex() const;                                                                          // 05
    virtual std::int32_t CalcSizeForSpu(const void* a_input, std::int32_t a_spuBufferSizeLeft) const;               // 06
    virtual void         GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;  // 07
};

class bhkRefObject : public NiObject
{
public:
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");

class bhkWorldObject : public bhkRefObject
{
};

class bhkRigidBody : public bhkWorldObject
{
public:
    // The body's collision data, or null without a body.
    const hkpLinkedCollidable* GetCollidable() const { return referencedObject ? &referencedObject->m_kCollidable : nullptr; }

    std::uint8_t unk18[0x28];  // 18
};
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    NiPoint3 operator*(const NiPoint3& a_rhs) const
    {
        return NiPoint3(entry[0][0] * a_rhs.x + entry[0][1] * a_rhs.y + entry[0][2] * a_rhs.z,
                        entry[1][0] * a_rhs.x + entry[1][1] * a_rhs.y + entry[1][2] * a_rhs.z,
                        entry[2][0] * a_rhs.x + entry[2][1] * a_rhs.y + entry[2][2] * a_rhs.z);
    }

    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
        result.entry[1][0] = entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
        result.entry[2][0] = entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
        result.entry[0][1] = entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
        result.entry[1][1] = entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
        result.entry[2][1] = entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
        result.entry[0][2] = entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
        result.entry[1][2] = entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
        result.entry[2][2] = entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
        return result;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Turns and moves a run of points.
void TransformPoints(const NiMatrix3& a_rotate, const NiPoint3& a_translate, std::uint32_t a_count, const NiPoint3* a_points,
                     NiPoint3* a_out);  // callee at 0xeded80

// Sets the rotation part of a physics transform from a quaternion.
void SetRotationFromQuaternion(hkTransform& a_transform, const hkQuaternion& a_quaternion);  // callee at 0xaa3f40

extern const float g_havokToGame17f423c;  // data at 0x17f423c, game units in one unit of the physics world

extern const NiRTTI NiRTTI_bhkCollisionObject;  // data at 0x3337690
extern const NiRTTI NiRTTI_bhkRigidBody;        // data at 0x3337678
extern const NiRTTI NiRTTI_bhkRigidBodyT;       // data at 0x33377f8

// Whether an object is of the given run-time type or of one derived from it.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_type) {
            return true;
        }
    }
    return false;
}

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    std::uint32_t   unk18;  // 18
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject body offset");

class bhkCollisionObject : public bhkNiCollisionObject
{
};

// A rigid body with a placement of its own inside the scene object.
class bhkRigidBodyT : public bhkRigidBody
{
public:
    hkQuaternion rotation;     // 40
    hkVector4    translation;  // 50
};
static_assert(offsetof(bhkRigidBodyT, translation) == 0x50, "bhkRigidBodyT translation offset");

// The collision object as a bhkCollisionObject, or null when it is of another kind.
inline bhkCollisionObject* CastToCollisionObject(NiCollisionObject* a_collision)
{
    if (!a_collision) {
        return nullptr;
    }
    return IsKindOf(a_collision, &NiRTTI_bhkCollisionObject) ? static_cast<bhkCollisionObject*>(a_collision) : nullptr;
}

// The world object as a rigid body, or null when it is of another kind.
inline bhkRigidBody* CastToRigidBody(bhkWorldObject* a_body)
{
    if (!a_body) {
        return nullptr;
    }
    return IsKindOf(a_body, &NiRTTI_bhkRigidBody) ? static_cast<bhkRigidBody*>(a_body) : nullptr;
}

// The shape of a collidable; the collidable keeps it without its type.
inline const hkpShape* GetShape(const hkpLinkedCollidable* a_collidable)
{
    return static_cast<const hkpShape*>(a_collidable->m_shape);
}

// Makes a physics transform that changes nothing.
inline void SetIdentity(hkTransform& a_transform)
{
    a_transform.rotation.col0 = _mm_setzero_ps();  // clears all four lanes
    a_transform.rotation.col1 = _mm_setzero_ps();  // clears all four lanes
    a_transform.rotation.col2 = _mm_setzero_ps();  // clears all four lanes
    a_transform.rotation.col0.m128_f32[0] = 1.0f;
    a_transform.rotation.col1.m128_f32[1] = 1.0f;
    a_transform.rotation.col2.m128_f32[2] = 1.0f;
    a_transform.translation = _mm_setzero_ps();  // clears all four lanes
}

// One lane of a physics vector.
template <int Lane>
inline float GetLane(const __m128& a_vector)
{
    float value;
    _mm_store_ss(&value, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(Lane, Lane, Lane, Lane)));  // takes one lane out of the register
    return value;
}

// Converts a physics vector to a point in game units.
inline NiPoint3 ToNiPoint3(const __m128& a_vector, float a_scale)
{
    const float x = GetLane<0>(a_vector) * a_scale;
    const float y = GetLane<1>(a_vector) * a_scale;
    const float z = GetLane<2>(a_vector) * a_scale;
    return NiPoint3(x, y, z);
}

class NiAVObject : public NiObject
{
public:
    // Grows a box so that it holds an object and everything below it. The translation, rotation and scale place the
    // object; one flag reports that an object with bounds was met, the other that particles, which have no box here, were met.
    static void AddBounds276de0(NiAVObject* a_object, NiPoint3& a_min, NiPoint3& a_max, bool& a_foundBounds, bool& a_foundParticles,
                                const NiPoint3& a_translate, const NiMatrix3& a_rotate, const float& a_scale,
                                bool a_useCollision);  // compared: 0x276de0

    std::uint8_t       unk10[0x30];      // 10
    NiCollisionObject* collisionObject;  // 40
    NiTransform        local;            // 48
    std::uint8_t       unk7C[0x94];      // 7C
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject local offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;        // 110
    NiAVObject**  children;      // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childrenSize;  // 122
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "NiNode childrenSize offset");

// The buffers of a shape, on the graphics card and in memory.
struct TriShape
{
    ID3D11Buffer*  vertexBuffer;   // 00
    ID3D11Buffer*  indexBuffer;    // 08
    std::uint64_t  vertexDesc;     // 10
    std::uint32_t  refCount;       // 18
    std::uint8_t*  rawVertexData;  // 20
    std::uint16_t* rawIndexData;   // 28
};
static_assert(sizeof(TriShape) == 0x30, "TriShape size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t  unk110[0x28];  // 110
    TriShape*     rendererData;  // 138
    std::uint64_t unknown140;    // 140
    std::uint64_t vertexDesc;    // 148
    std::uint64_t unk150;        // 150
};
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry vertexDesc offset");

class BSTriShape : public BSGeometry
{
public:
    // The size of one vertex; the description keeps it in its lowest four bits, in units of four bytes.
    std::uint32_t GetVertexSize() const { return static_cast<std::uint32_t>((vertexDesc << 2) & 0x3C); }

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(offsetof(BSTriShape, vertexCount) == 0x15A, "BSTriShape vertexCount offset");

// The memory copies of a shape's buffers, for as long as the renderer is locked.
struct TriShapeMapping
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    std::uint8_t*  vertices;  // 00
    std::uint16_t* indices;   // 08
};
static_assert(sizeof(TriShapeMapping) == 0x10, "TriShapeMapping size");

// Locks the renderer and hands out the buffers of a shape.
inline TriShapeMapping* MapTriShape(TriShape* a_shape)
{
    Renderer_Lock(&g_renderer3331f40);
    TriShapeMapping* mapping = new TriShapeMapping;
    mapping->vertices = a_shape->rawVertexData;
    mapping->indices = a_shape->rawIndexData;
    return mapping;
}

// Gives the buffers of a shape back and unlocks the renderer.
inline void UnmapTriShape(TriShapeMapping* a_mapping)
{
    delete a_mapping;
    Renderer_Unlock(&g_renderer3331f40);
}

// Finds the box around the vertices of a shape; the position comes first in each vertex.
inline void GetVertexBounds(const std::uint8_t* a_vertices, std::uint32_t a_count, std::uint32_t a_size, __m128& a_low, __m128& a_high)
{
    const std::uint8_t* vertex = a_vertices;
    const std::uint8_t* end = a_vertices + a_count * a_size;
    std::memcpy(&a_low, vertex, sizeof(a_low));
    a_high = a_low;
    vertex += a_size;
    while (vertex != end) {
        __m128 position;
        std::memcpy(&position, vertex, sizeof(position));
        a_low = _mm_min_ps(a_low, position);    // the smaller of each lane
        a_high = _mm_max_ps(a_high, position);  // the larger of each lane
        vertex += a_size;
    }
}

// Takes the first three lanes as a point.
inline void StorePoint(NiPoint3& a_out, const __m128& a_vector)
{
    _mm_store_ss(&a_out.x, a_vector);                                                              // the first lane
    _mm_store_ss(&a_out.y, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)));  // the second lane
    _mm_store_ss(&a_out.z, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)));  // the third lane
}
