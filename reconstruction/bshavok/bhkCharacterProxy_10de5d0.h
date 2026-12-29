// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterProxy, bhkCharacterPointCollector: EXE_RTTI
// bhkRefObject, bhkSerializable, SetReferencedObject, AdjustRefCount, GetWorld1, referencedObject, serializable, ignoredCollisionStartCollector, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterProxy::~bhkCharacterProxy, bhkSerializable::~bhkSerializable: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_30_1082b90, GetWorld, g_proxyCount_3339990, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody_1058cd0.h"
#include "gamebryo/nimain/NiObject.h"

class hkReferencedObject;

// How many character proxies are alive.
extern std::int32_t g_proxyCount_3339990;

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    void Unk_30_1082b90();  // callee at 0x1082b90

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    ~bhkSerializable() override;  // callee at 0x10828c0

    virtual bhkWorld* GetWorld1();  // 27

    // The world the wrapped object is in, or null.
    bhkWorld* GetWorld()
    {
        return GetWorld1();
    }

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// Keeps the contacts a proxy already had when it was created.
class bhkCharacterPointCollector
{
public:
    ~bhkCharacterPointCollector();  // callee at 0x10dd460

    std::uint8_t unk00[0x240];  // 00
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// The engine's wrapper of Havok's character proxy.
class bhkCharacterProxy : public bhkSerializable
{
public:
    ~bhkCharacterProxy() override;  // 00, compared: 0x10de5d0

    bhkWorld* GetWorld1() override;  // 27

    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 20
};
static_assert(offsetof(bhkCharacterProxy, ignoredCollisionStartCollector) == 0x20, "bhkCharacterProxy::ignoredCollisionStartCollector offset");
static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy size");
