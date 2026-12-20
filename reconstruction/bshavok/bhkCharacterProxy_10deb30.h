// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterProxy, bhkCharacterProxy::GetWorld1, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkSerializable, hkReferencedObject, hkpWorldObject, hkpShapePhantom, hkpCharacterProxy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, a_object, a_increment, referencedObject, serializable, memSizeAndFlags, referenceCount, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld, ahkpWorld, hkReferencedObject::~hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// getShapePhantom: SYMBOLS(tesv-2013-map)
// unk020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class hkpWorld;
class ahkpWorld;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};
static_assert(offsetof(hkpWorldObject, world) == 0x10, "world offset");

class hkpShapePhantom : public hkpWorldObject
{
};

class hkpCharacterProxy : public hkReferencedObject
{
public:
    hkpShapePhantom* getShapePhantom();
};

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();  // 27
    // const: the 2013 map declares this slot's counterpart GethkWorldRw as a const method
    virtual ahkpWorld* GetWorld2() const;  // 28

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkCharacterProxy : public bhkSerializable
{
public:
    hkpWorld* GetWorld1() override;  // 27

    std::uint8_t unk020[0x240];  // 020
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy size");
