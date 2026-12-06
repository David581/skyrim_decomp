// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN GUESS(low); placeholder class, the function reads no member of it
// NiAVObject, NiNode, NiCollisionObject, bhkWorldObject, collisionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// AsNode, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); children here is the list pointer of the child array only
// Character::SubtreeHasWorldObject73a8f0, subtreeDepth32448b0, GetWorldObject, childCount, childCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldObject;
class NiNode;

// nesting depth of the subtree search, shared by every caller
extern int subtreeDepth32448b0;

class NiCollisionObject
{
public:
    virtual ~NiCollisionObject();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    // 0x12
    virtual bhkWorldObject* GetWorldObject();
};

class NiAVObject
{
public:
    virtual ~NiAVObject();     // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    std::uint8_t unk008[0x38];
    // 0x40
    NiCollisionObject* collisionObject;
    std::uint8_t       unk048[0xB0];
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object sits at 0x40");

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk0F8[0x20];
    // 0x118
    NiAVObject** children;
    // 0x120
    std::uint16_t childCapacity;
    // 0x122
    std::uint16_t childCount;
};
static_assert(offsetof(NiNode, children) == 0x118, "child list sits at 0x118");
static_assert(offsetof(NiNode, childCount) == 0x122, "child count sits at 0x122");

class Character
{
public:
    bool SubtreeHasWorldObject73a8f0(NiAVObject* object);  // compared: 0x73a8f0
};
