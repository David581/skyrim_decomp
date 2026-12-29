// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkConstraint, bhkSerializable, bhkRefObject: EXE_RTTI
// bhkConstraint::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld, bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_30, bhkSerializable::Unk_31, hkpWorld, ahkpWorld, bhkWorld, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkSerializable::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::GetNumberOfLinkIDs, NiStream::GetObjectFromLinkID: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// bhkCinfo, bhkCinfo::unk00, bhkCinfo::unk08, bhkConstraintCinfo, bhkConstraintCinfo::~bhkConstraintCinfo, bhkConstraintCinfo::entityA, bhkConstraintCinfo::entityB, bhkSerializable::cinfo, bhkConstraint::GetCinfo, a_cinfo, a_free, a_created: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"

// Only the two calls the function makes are declared.
class NiStream
{
public:
    std::uint32_t GetNumberOfLinkIDs();   // callee at 0xee53f0
    NiObject*     GetObjectFromLinkID();  // callee at 0xee5390
};

class bhkWorld;
class hkpWorld;
class ahkpWorld;
class hkReferencedObject;

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// What a Havok object is built from; each class adds its own values.
struct bhkCinfo
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A constraint also needs the two objects it holds together.
struct bhkConstraintCinfo : bhkCinfo
{
    virtual ~bhkConstraintCinfo();  // 00

    hkReferencedObject* entityA;  // 18
    hkReferencedObject* entityB;  // 20
};
static_assert(sizeof(bhkConstraintCinfo) == 0x28, "bhkConstraintCinfo size");

class bhkSerializable : public bhkRefObject
{
public:
    void LinkObject(NiStream& a_stream) override;  // 19; callee at 0x1082780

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

class bhkConstraint : public bhkSerializable
{
public:
    // The construction info; whether it had to be made does not matter here.
    bhkConstraintCinfo* GetCinfo()
    {
        bool created;
        return static_cast<bhkConstraintCinfo*>(Unk_2F(&created));
    }

    void LinkObject(NiStream& a_stream) override;  // 19; compared: 0x1091650
};
