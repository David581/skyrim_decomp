// Source exposure: mixed (CrashLogger PDB names; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellMopp: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkNiCollisionObject, bhkCollisionObject: EXE_RTTI
// bhkNiCollisionObject::flags, bhkNiCollisionObject::body, NiCollisionObject::sceneObject, kActive, kNotify, kSetLocal, kReset, NiAVObject, bhkWorldObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag values are those of RE/B/bhkNiCollisionObject.h
// NiCollisionObject: STANDIN EXE_RTTI
// CellMopp::AttachCollision, CellMopp::GetFirstBody, bhkNiCollisionObject::SetBody, bhkNiCollisionObject::SetFlag, CollisionFlag, a_object, a_body, a_flag, a_set: GUESS(low)
// NiCollisionObject::unk08: GUESS(low); not used here, the types are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiAVObject;
class bhkWorldObject;

class NiCollisionObject
{
public:
    explicit NiCollisionObject(NiAVObject* a_object);
    virtual ~NiCollisionObject();

    std::uint64_t unk08;  // 08
    NiAVObject*  sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// What a collision object does with its body.
enum CollisionFlag : std::uint16_t
{
    kActive = 1 << 0,
    kNotify = 1 << 2,
    kSetLocal = 1 << 3,
    kReset = 1 << 6,
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    explicit bhkNiCollisionObject(NiAVObject* a_object);  // callee at 0x106ae10
    ~bhkNiCollisionObject() override;

    void SetBody(bhkWorldObject* a_body);  // callee at 0x106af20

    // Turns one flag on or off.
    void SetFlag(CollisionFlag a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    std::uint16_t   flags;  // 18
    bhkWorldObject* body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, flags) == 0x18, "flags offset");

class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    // The engine heap; AttachCollision tests the result before it constructs.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit bhkCollisionObject(NiAVObject* a_object) : bhkNiCollisionObject(a_object) {}
    ~bhkCollisionObject() override;
};
static_assert(sizeof(bhkCollisionObject) == 0x28, "the allocation size AttachCollision requests");

class CellMopp
{
public:
    bhkWorldObject* GetFirstBody();  // callee at 0x3fb930

    void AttachCollision(NiAVObject* a_object);  // compared: 0x3fac90
};
