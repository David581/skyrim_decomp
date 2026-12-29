// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkConstraint, bhkRefObject: EXE_RTTI
// bhkConstraint::Func37_140DE9D90 (the function at this address): CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, hkReferencedObject, hkpWorld, hkpEntity, hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance, hkpConstraintInstance::owner, hkpConstraintInstance::entities, hkpConstraintOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld::unk00, hkpWorld::unkF8, hkReferencedObject::unk08, hkpConstraintInstance::unk18, hkpConstraintOwner::Unk_01, hkpConstraintOwner::Unk_02, hkpConstraintOwner::Unk_03, hkpConstraintOwner::Unk_04, a_constraint, a_object, kConstraintMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"

// The memory context for constraint objects.
constexpr std::uint32_t kConstraintMemoryContext = 0x32;

class hkpWorld
{
public:
    std::uint8_t unk00[0xF8];  // 00
    std::int32_t unkF8;        // F8; counts the holds on the world's own clean-up
};

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpConstraintInstance;

class hkpConstraintOwner
{
public:
    virtual ~hkpConstraintOwner();                              // 00
    virtual void Unk_01();                                      // 01
    virtual void Unk_02();                                      // 02
    virtual void Unk_03();                                      // 03
    virtual void Unk_04(hkpConstraintInstance* a_constraint);  // 04; takes the constraint out
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintOwner* owner;        // 10
    std::uint64_t       unk18[2];     // 18
    hkpEntity*          entities[2];  // 28
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25; callee at 0x10825d0
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkConstraint : public bhkRefObject
{
public:
    void SetReferencedObject(hkReferencedObject* a_object) override;  // 25; compared: 0x10918c0
};
