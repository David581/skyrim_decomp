// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; the base constructors follow the merged unit bshavok/bhkSphereShape_1089e70; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkSphereShape, bhkConvexShape, bhkSphereRepShape, bhkShape, bhkSerializable, bhkRefObject: EXE_RTTI
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld, bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_30, bhkSerializable::Unk_31, hkpWorld, ahkpWorld, bhkWorld, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShape::materialID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSphereShape::bhkSphereShape: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCinfo, SphereShapeCinfo, SphereShapeCinfo::materialID, SphereShapeCinfo::radius, bhkSerializable::cinfo, bhkSerializable::Build, sInstanceCount, kHavokScale, a_radius, a_scale, a_cinfo, a_free, a_created: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"

class bhkWorld;
class hkpWorld;
class ahkpWorld;
class hkReferencedObject;

class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// What a Havok object is built from; each class adds its own values.
struct bhkCinfo
{
    bhkCinfo() : materialID(0) {}

    std::uint32_t materialID;  // 00
};

class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : cinfo(nullptr) {}

    // Builds the Havok object through the slot of the finished class.
    void Build(bhkCinfo* a_cinfo) { Unk_2E(a_cinfo); }

    virtual hkpWorld*  GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2();                     // 28
    virtual void       MoveToWorld(bhkWorld* a_world);  // 29
    virtual void       RemoveFromCurrentWorld();        // 2A
    virtual void       Unk_2B(bool a_free);             // 2B
    virtual void       Unk_2C();                        // 2C
    virtual void       Unk_2D();                        // 2D
    virtual void       Unk_2E(bhkCinfo* a_cinfo) = 0;   // 2E; builds the Havok object from a construction info
    virtual bhkCinfo*  Unk_2F(bool* a_created) = 0;     // 2F; the construction info, made when it is missing
    virtual void       Unk_30();                        // 30
    virtual void       Unk_31();                        // 31

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkShape : public bhkSerializable
{
public:
    bhkShape() : materialID(0) { ++sInstanceCount; }
    ~bhkShape() override;  // 00

    std::uint32_t materialID;  // 20

    static std::int32_t sInstanceCount;  // at 0x3337858
};

class bhkSphereRepShape : public bhkShape
{
public:
    bhkSphereRepShape() { ++sInstanceCount; }
    ~bhkSphereRepShape() override;  // 00

    static std::int32_t sInstanceCount;  // at 0x33378c8
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    bhkConvexShape() { ++sInstanceCount; }
    ~bhkConvexShape() override;  // 00

    static std::int32_t sInstanceCount;  // at 0x33378e0
};

struct SphereShapeCinfo : bhkCinfo
{
    explicit SphereShapeCinfo(float a_radius) : radius(a_radius) {}

    float radius;  // 04
};
static_assert(sizeof(SphereShapeCinfo) == 0x8, "SphereShapeCinfo size");

class bhkSphereShape : public bhkConvexShape
{
public:
    bhkSphereShape(float a_radius, bool a_scale);  // compared: 0x804730
    ~bhkSphereShape() override;                    // 00
    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool* a_created) override;    // 2F

    static std::int32_t sInstanceCount;  // at 0x3337978
};
static_assert(sizeof(bhkSphereShape) == 0x28, "bhkSphereShape size");
