// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, BSFadeNode, BSFixedString: EXE_RTTI
// GetRTTI, AsNode, AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::LookupBoneNodeByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode::MoveNamedChildren, kEveryChild, root, sourceName, targetName, childIndex, childCount, nodeName, searchBelow, newChild, movedChild, firstFreeSlot: GUESS(low)
// Slot01, Slot04 to Slot34, gap08, gap10, gap110, ChildAt, childList, childrenCapacity, childrenSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
struct NiRTTI;
class BSFixedString;

class NiObject
{
public:
    virtual ~NiObject();                   // 00
    virtual void          Slot01();        // 01
    virtual const NiRTTI* GetRTTI() const; // 02

    // 08
    std::uint8_t gap08[0x8];
};

class NiAVObject : public NiObject
{
public:
    virtual NiNode* AsNode();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    NiAVObject* LookupBoneNodeByName(const BSFixedString& nodeName, bool searchBelow);

    // 010
    std::uint8_t gap10[0x100];
};

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* newChild, bool firstFreeSlot);  // 35

    NiAVObject* ChildAt(std::uint32_t index) const { return childList[index]; }

    // 110
    std::uint8_t   gap110[0x8];
    // 118
    NiAVObject**   childList;
    // 120
    std::uint16_t  childrenCapacity;
    // 122
    std::uint16_t  childrenSize;
};
static_assert(offsetof(NiNode, childList) == 0x118, "children sit at 0x118");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "child count sits at 0x122");

class BSFadeNode : public NiNode
{
public:
    static constexpr std::uint32_t kEveryChild = 0xFFFFFFFF;

    static bool MoveNamedChildren(NiAVObject* root, const BSFixedString& sourceName,
        const BSFixedString& targetName, std::uint32_t childIndex);
};
