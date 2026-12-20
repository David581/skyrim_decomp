// Source exposure: mixed (community declarations; pinned image listing and RTTI).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldObject, hkpCollidable, hkpShape, bhkShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// collidable, shape, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject: EXE_RTTI
// BhkWorldObject: GUESS(low) STANDIN; capitalized spelling of bhkWorldObject for this unit
// bhkRefObject, bhkSerializable, hkpWorld, bhkSerializable::RegisterStreamables, bhkWorldObject::RegisterStreamables, bhkRefObject::referencedObject, bhkSerializable::serializable, bhkWorldObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The virtual owner follows the image table and the named slot in NiObject.
#pragma once

#include <cstdint>
#include <cstddef>
#include "../gamebryo/nimain/NiObject.h"

class bhkShape;

class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    bhkShape*    userData;     // 10
};

class hkpCollidable
{
public:
    hkpShape* shape;  // 00
};

class hkpWorldObject
{
public:
    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

class bhkShape : public NiObject
{
};

class hkpWorld;
class bhkRefObject : public NiObject
{
public:
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // callee at 0x10827c0, not compared

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class BhkWorldObject : public bhkSerializable
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // compared: 0x1047920

    hkpWorld* world;  // 20
};
static_assert(sizeof(BhkWorldObject) == 0x28, "BhkWorldObject size");
