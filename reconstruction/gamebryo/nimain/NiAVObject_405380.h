// Source exposure: mixed (pinned listing, community headers, CrashLogger PDB names; the Fallout 4 sibling, read for its collision walk; origin reports only for powerof3/CommonLibSSE, momusdigital/fnv_decomp and momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned listing except for inline adaptations in NiAVObject_405380.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_2_o2.cpp:668 (the collision walk takes a visitor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/particleshaderproperty.cpp:17 (NiPoint3::Set)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:88116 (NiPoint3::Set)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_1_f4.cpp:360 (NiPoint3::Set)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 (NiPoint3::operator-)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 (NiPoint3::operator-)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 (NiPoint3::operator-)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/audio/impactmixer_ob1_variant.cpp:682 (NiPoint3::operator+)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:10538 (NiPoint3::operator+)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_c_o2.cpp:853 (NiPoint3::operator+)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 (NiMatrix3::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 (NiMatrix3::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f2.cpp:279 (NiTransform::operator*)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 (IsKindOf)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 (IsKindOf)
// NiObject, NiAVObject, NiCollisionObject, bhkRigidBodyT: EXE_RTTI
// bhkRigidBody, bhkCollisionObject: STANDIN EXE_RTTI; partial views, the classes between them and NiObject or NiCollisionObject are left out
// NiPoint3::Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in gamebryo/nimain/NiNode_ee1330.h
// bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiPoint3, NiMatrix3, NiTransform, hkVector4, hkTransform, hkAabb: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRTTI, GetTransform, Transpose, Invert, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::operator+, NiMatrix3::operator*, NiTransform::operator*, name, baseRTTI, sceneObject, world, rotate, translate, scale, entry, rotation, translation, quad, min, max, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_bhkRigidBodyT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; class name record
// NiAVObject::GetRandomPointInCollision405380, bhkRigidBody::GetLocalAabb1058c70, IsKindOf, point, low, high, GetAt, SetColumn, ToPoint, ToNiTransform: GUESS(low)
// GetReal, ToNiPoint3: GUESS(low); the same two functions as in bshavok/bhkCharRigidBodyController_1099c20.h, bsmain/TES_1a7030.h and skyrim/ai/ActorProcess_723b60.h
// BSVisitControl, kContinue, kStop, TraverseScenegraphObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in unmapped/support/FreeFunction_1007a40.h
// FirstCollisionVisitor, collision, GetCollision: GUESS(low); the callee at 0x405d70, whose record name is NiAVObject::GetCollisionObject, is the body of that walk with a visitor of one pointer, and the Fallout 4 sibling has a visitor for the same walk
// VisitScenegraphObjects: GUESS(low); takes the visitor by value and hands it back as std::for_each does
// g_zeroPoint331c458, kHavokToSkyrim: GUESS(low); as in bsaudio/SoundInfo_e3ae0.h and gamebryo/nimain/NiAVObject_6bd990.h
// Function1d6e40: declared and labelled in the included unmapped/support/FreeFunction_1d6e40.h
// Slot01, Slot03..Slot39, unk08, unk10: GUESS(low) STANDIN
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), as in gamebryo/nimain/NiNode_ee1330.h: NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator* (src/RE/N/NiPoint3.cpp; the last two rewritten as friends taking values), NiMatrix3::Transpose, with its entries written in another order, and NiMatrix3::operator* (src/RE/N/NiMatrix3.cpp), NiTransform::operator* (src/RE/N/NiTransform.cpp) and, not in that header, NiTransform::Invert (src/RE/N/NiTransform.cpp), rewritten to fill a destination, set the scale first and negate the product
// Adapted bodies: IsKindOf, type chain walk from gamebryo/nimain/NiAVObject.cpp; GetReal and ToNiPoint3 from bshavok/bhkCharRigidBodyController_1099c20.h
// Resemblance: powerof3/CommonLibSSE@654e55f carries the same community operators.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_1d6e40.h"

struct NiPoint3
{
    // Leaves the parts unset.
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

    void Set(float a_x, float a_y, float a_z)
    {
        x = a_x;
        y = a_y;
        z = a_z;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    friend NiPoint3 operator+(NiPoint3 a_lhs, NiPoint3 a_rhs)
    {
        return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
    }

    friend NiPoint3 operator*(NiPoint3 a_lhs, float a_scalar)
    {
        return NiPoint3(a_lhs.x * a_scalar, a_lhs.y * a_scalar, a_lhs.z * a_scalar);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    // Leaves the entries unset.
    NiMatrix3() {}

    void SetColumn(std::uint32_t a_column, const NiPoint3& a_value)
    {
        entry[0][a_column] = a_value.x;
        entry[1][a_column] = a_value.y;
        entry[2][a_column] = a_value.z;
    }

    NiMatrix3 Transpose() const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0];
        result.entry[1][0] = entry[0][1];
        result.entry[2][0] = entry[0][2];
        result.entry[0][1] = entry[1][0];
        result.entry[1][1] = entry[1][1];
        result.entry[2][1] = entry[1][2];
        result.entry[0][2] = entry[2][0];
        result.entry[1][2] = entry[2][1];
        result.entry[2][2] = entry[2][2];
        return result;
    }

    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
                        entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
                        entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    // Puts the other transform into the space of this one.
    NiTransform operator*(const NiTransform& a_rhs) const;  // callee at 0x3059a0

    NiPoint3 operator*(const NiPoint3& a_point) const { return (rotate * a_point) * scale + translate; }

    // Writes the opposite transform.
    void Invert(NiTransform& a_dest) const
    {
        a_dest.scale = 1.0f / scale;
        a_dest.rotate = rotate.Transpose();
        a_dest.translate = -((a_dest.rotate * translate) * (1.0f / scale));
    }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// Havok vectors are four-float SSE values.
struct hkVector4
{
    // One lane as a scalar.
    template <int Lane>
    float GetAt() const
    {
        float real;
        _mm_store_ss(&real, _mm_shuffle_ps(quad, quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane)));  // the wanted lane becomes the first
        return real;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// A rotation, by its three columns, and a position.
struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Game units in one unit of the physics world.
constexpr float kHavokToSkyrim = 69.99125f;

// Copies the first three lanes of a physics vector.
inline NiPoint3 ToPoint(hkVector4 a_vector)
{
    NiPoint3 point;
    point.x = a_vector.GetAt<0>();
    point.y = a_vector.GetAt<1>();
    point.z = a_vector.GetAt<2>();
    return point;
}

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the lowest lane, spread to all four, is written out as one float
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

// Converts a physics transform to a scene transform in game units.
inline NiTransform ToNiTransform(const hkTransform& a_transform)
{
    NiTransform result;
    result.scale = 1.0f;
    result.rotate.SetColumn(0, ToPoint(a_transform.rotation[0]));
    result.rotate.SetColumn(1, ToPoint(a_transform.rotation[1]));
    result.rotate.SetColumn(2, ToPoint(a_transform.rotation[2]));
    result.translate = ToNiPoint3(a_transform.translation, kHavokToSkyrim);
    return result;
}

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_bhkRigidBodyT;  // data at 0x33377f8

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          Slot01();         // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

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

class bhkRigidBody : public NiObject
{
public:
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
    virtual void Slot23();  // 23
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
    virtual hkTransform* GetTransform(hkTransform& a_outTransform);  // 3A, callee at 0x1058b40, returns its argument

    // Writes the bounds of the body's shape in the body's own space.
    void GetLocalAabb1058c70(hkAabb& a_outAabb);  // callee at 0x1058c70
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject sceneObject offset");

class bhkCollisionObject : public NiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class NiAVObject : public NiObject
{
public:
    static NiPoint3 GetRandomPointInCollision405380(NiAVObject* a_object);  // compared: 0x405380

    std::uint8_t unk10[0x6C];  // 10
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject world offset");

// Whether a scene graph visit carries on or ends.
enum class BSVisitControl
{
    kContinue = 0,
    kStop = 1
};

// The walk's visitor: remembers the first collision object it finds, and ends the walk there.
class FirstCollisionVisitor
{
public:
    FirstCollisionVisitor() : collision(nullptr) {}

    BSVisitControl operator()(NiAVObject* a_object);

    // The collision object, or null if the walk found none.
    bhkCollisionObject* GetCollision() const { return collision; }

private:
    bhkCollisionObject* collision;  // 00
};
static_assert(sizeof(FirstCollisionVisitor) == 0x8, "FirstCollisionVisitor size");

// Visits an object and everything below it until a visit asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphObjects(NiAVObject* a_object, Visitor& a_visitor);  // callee at 0x405d70 for FirstCollisionVisitor

// The same walk with a visitor of its own, which is handed back with what it found.
template <class Visitor>
inline Visitor VisitScenegraphObjects(NiAVObject* a_object, Visitor a_visitor)
{
    TraverseScenegraphObjects(a_object, a_visitor);
    return a_visitor;
}
