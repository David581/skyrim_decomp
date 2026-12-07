// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, BSFadeNode, bhkCollisionObject, bhkRigidBody, BGSMaterialType: EXE_RTTI
// GetRTTI, AsNode, collisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::GetRigidBody, BGSMaterialType::GetMaterialType: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::FindFlaggedLayerBody, NiRTTI, ownName, parentRTTI, IsDerivedFrom, g_collisionObjectRtti3337690, TestBit, flagWord, bitIndex, collision, typed, body, physics, shape, layer, material, node, child: GUESS(low)
// BodySearch, foundCount, bodyHolder, BodyHolder, Hold, Finish, physicsBody, PhysicsBody, PhysicsObject, CollisionShape, filterInfo, layerIndex, materialFlags, kSearchedMaterialBit: GUESS(low)
// Slot01, gap00, gap08, gap48, gap18, gap28, gap10, gap110, ChildAt, childList, childrenCapacity, childrenSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;

struct NiRTTI
{
    const char*   ownName;
    const NiRTTI* parentRTTI;
};

// stand-in for the collision object type descriptor, compared by address only
extern NiRTTI g_collisionObjectRtti3337690;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1u) != 0;
}

class NiObject
{
public:
    virtual ~NiObject();                   // 00
    virtual void          Slot01();        // 01
    virtual const NiRTTI* GetRTTI() const; // 02

    // Whether this object's type is the given type or derives from it.
    bool IsDerivedFrom(const NiRTTI* type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->parentRTTI) {
            if (rtti == type) {
                return true;
            }
        }
        return false;
    }

    // 08
    std::uint8_t gap08[0x8];
};

// stand-in for the physics-side collision shape the body points at
struct CollisionShape
{
    // 00
    std::uint8_t  gap00[0x2C];
    // 2C
    std::uint32_t filterInfo;
};

// stand-in for the first base of the physics-side body
struct PhysicsObject
{
    // 00
    std::uint8_t gap00[0x20];
};

// stand-in for the physics-side body
struct PhysicsBody : PhysicsObject, CollisionShape
{
};

class bhkRigidBody : public NiObject
{
public:
    // 10
    PhysicsBody* physicsBody;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class BGSMaterialType
{
public:
    static BGSMaterialType* GetMaterialType(std::uint32_t layerIndex);

    // 00
    std::uint8_t  gap00[0x38];
    // 38
    std::uint32_t materialFlags;
};

class NiAVObject : public NiObject
{
public:
    virtual NiNode* AsNode();  // 03

    // 10
    std::uint8_t gap10[0x30];
    // 40
    NiObject*    collisionObject;
    // 48
    std::uint8_t gap48[0xC8];
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object sits at 0x40");

class NiNode : public NiAVObject
{
public:
    NiAVObject* ChildAt(std::uint32_t index) const { return childList[index]; }

    // 110
    std::uint8_t  gap110[0x8];
    // 118
    NiAVObject**  childList;
    // 120
    std::uint16_t childrenCapacity;
    // 122
    std::uint16_t childrenSize;
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "child count sits at 0x122");

struct BodyHolder
{
    void Hold(bhkRigidBody* body);
};

// stand-in for the search state the walk fills in
class BodySearch
{
public:
    void Finish();

    // 00
    std::uint8_t gap00[0x10];
    // 10
    std::uint64_t foundCount;
    // 18
    BodyHolder    bodyHolder;
};
static_assert(offsetof(BodySearch, bodyHolder) == 0x18, "holder sits at 0x18");

class BSFadeNode : public NiNode
{
public:
    static constexpr std::uint32_t kSearchedMaterialBit = 2;

    static bool FindFlaggedLayerBody(NiAVObject* object, BodySearch* search);
};
