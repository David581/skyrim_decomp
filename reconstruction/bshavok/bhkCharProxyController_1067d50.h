// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController, surfaceMaterial, up, flags, hkpRootCdPoint_3ffbe0, rootCollidableB, shapeKeyB, hkVector4: from the included header, labelled there
// BhkShape, materialID, referencedObject: from the included header, labelled there
// hkpCollidable, shape, shapeKey, motion, parent, ownerOffset, type, hkpShape, userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in the merged header bshavok/hkpCdBody_b3fce0.h, which has another hkVector4 than the header of the controller
// hkpRigidBody, linearVelocity: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the velocity is a member of the motion
// collisionFilterInfo, GetRoot, GetRigidBody, HasMaterial10542b0, GetShape1051b10, kRigidBodyType, kShapeWithChildren, kNoShapeKey, kLayerMask, kSkippedLayer, kMaterialFlag, g_zeroVector19ba670, a_point, a_body, a_material, a_collidable: GUESS(low)
#pragma once

#include "bshavok/bhkCharProxyController_1097260.h"
#include "unmapped/support/FreeFunction_1082f40.h"

// The Havok shape, up to its kind.
struct hkpShape
{
    std::uint8_t unk00[0x10];  // 00
    BhkShape*    userData;     // 10, the engine's shape
    std::int32_t type;         // 18
};

class hkpRigidBody
{
public:
    std::uint8_t unk000[0x230];   // 000
    hkVector4    linearVelocity;  // 230
};
static_assert(offsetof(hkpRigidBody, linearVelocity) == 0x230, "hkpRigidBody::linearVelocity offset");

// A shape in the world, or a child of one; the last parent is the body that is in the world.
struct hkpCollidable
{
    static constexpr std::int8_t kRigidBodyType = 1;

    const hkpCollidable* GetRoot() const
    {
        const hkpCollidable* root = this;
        while (root->parent) {
            root = root->parent;
        }
        return root;
    }

    const hkpShape*      shape;                // 00
    std::uint32_t        shapeKey;             // 08
    const void*          motion;               // 10
    const hkpCollidable* parent;               // 18
    std::int8_t          ownerOffset;          // 20
    std::uint8_t         unk21[0x7];           // 21
    std::uint8_t         type;                 // 28
    std::uint8_t         unk29[0x3];           // 29
    std::uint32_t        collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable::collisionFilterInfo offset");

// The rigid body that owns the collidable, or null when the owner is of another kind.
inline const hkpRigidBody* GetRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->type != hkpCollidable::kRigidBodyType) {
        return nullptr;
    }
    return reinterpret_cast<const hkpRigidBody*>(reinterpret_cast<const char*>(a_collidable) + a_collidable->ownerOffset);
}

constexpr std::int32_t  kShapeWithChildren = 9;
constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;
constexpr std::uint32_t kLayerMask = 0x7F;
constexpr std::uint32_t kSkippedLayer = 0x11;
constexpr std::uint32_t kMaterialFlag = 1 << 24;

extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670

BhkShape* GetShape1051b10(const hkpCollidable* a_collidable);  // callee at 0x1051b10
bool      HasMaterial10542b0(std::uint32_t a_material);        // callee at 0x10542b0
