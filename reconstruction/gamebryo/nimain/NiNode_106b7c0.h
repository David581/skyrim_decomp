// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NiNode, NiNode::SetRigidBodyWorldFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, collisionObject: GUESS(low)
// BhkCollisionObjectStandIn, GetWorldObject, VirtualSlot00 to VirtualSlot17: GUESS(low)
// BhkWorldObjectStandIn, unk00, unk08, unk10, unk18, rigidBody, SetHavokRigidBodyFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BhkWorldObjectStandIn
{
    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    void*         rigidBody;    // 20
};
static_assert(offsetof(BhkWorldObjectStandIn, rigidBody) == 0x20, "rigidBody offset");

class BhkCollisionObjectStandIn
{
public:
    virtual void VirtualSlot00();                             // 00
    virtual void VirtualSlot01();                             // 01
    virtual void VirtualSlot02();                             // 02
    virtual void VirtualSlot03();                             // 03
    virtual void VirtualSlot04();                             // 04
    virtual void VirtualSlot05();                             // 05
    virtual void VirtualSlot06();                             // 06
    virtual void VirtualSlot07();                             // 07
    virtual void VirtualSlot08();                             // 08
    virtual void VirtualSlot09();                             // 09
    virtual void VirtualSlot10();                             // 10
    virtual void VirtualSlot11();                             // 11
    virtual void VirtualSlot12();                             // 12
    virtual void VirtualSlot13();                             // 13
    virtual void VirtualSlot14();                             // 14
    virtual void VirtualSlot15();                             // 15
    virtual void VirtualSlot16();                             // 16
    virtual void VirtualSlot17();                             // 17
    virtual BhkWorldObjectStandIn* GetWorldObject();          // 18
};

void SetHavokRigidBodyFlag(void* a_rigidBody, bool a_flag);

class NiNode
{
public:
    std::uint64_t unk00;                        // 00
    std::uint64_t unk08;                        // 08
    std::uint64_t unk10;                        // 10
    std::uint64_t unk18;                        // 18
    std::uint64_t unk20;                        // 20
    std::uint64_t unk28;                        // 28
    std::uint64_t unk30;                        // 30
    std::uint64_t unk38;                        // 38
    BhkCollisionObjectStandIn* collisionObject; // 40

    void SetRigidBodyWorldFlag(bool a_flag);
};
static_assert(offsetof(NiNode, collisionObject) == 0x40, "collisionObject offset");
