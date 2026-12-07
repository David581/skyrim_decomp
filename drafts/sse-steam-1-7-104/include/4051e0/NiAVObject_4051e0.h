// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, GetCollisionObject, AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject, bhkRigidBody, hkpRigidBody, GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// HasMovingBody, Slot00, Slot01, Slot02, IsKind4, IsKind5, havokBody, motionKind, childList, childCapacity, childCount, unk000, unk00, unk008: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpRigidBody
{
    std::uint8_t unk000[0x160];
    // 160: motion kind (4 and 5 are the two that never move on their own)
    std::uint8_t motionKind;
};
static_assert(0x160 == offsetof(hkpRigidBody, motionKind), "hkpRigidBody motion kind sits at 0x160");

class bhkRigidBody
{
public:
    // Kind checks on the wrapped body; a body without a Havok object counts as kind 5.
    bool IsKind4() const { return havokBody && havokBody->motionKind == 4; }
    bool IsKind5() const { return !havokBody || havokBody->motionKind == 5; }

    std::uint8_t unk00[0x10];
    // 10
    hkpRigidBody* havokBody;
};

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class NiNode;

class NiAVObject
{
public:
    virtual void    Slot00();
    virtual void    Slot01();
    virtual void    Slot02();
    virtual NiNode* AsNode();  // 03

    bhkCollisionObject* GetCollisionObject();

    // Whether the subtree holds a rigid body whose motion kind is neither 4 nor 5.
    static bool HasMovingBody(NiAVObject* object);
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk008[0x110];
    // 118: children array storage and use count
    NiAVObject**  childList;
    std::uint16_t childCapacity;
    std::uint16_t childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "NiNode child count sits at 0x122");
