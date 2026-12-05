// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNodeReferences, NiObject, NiRefObject, NiAVObject, NiNode, NiStream: EXE_RTTI
// BSNodeReferences::LinkObject, NiObject::LinkObject, NiStream::GetObjectFromLinkID, NiStream::GetNumberOfLinkIDs: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiTArray::Resize, nodes, items, maxItems, firstFree, count, growBy, unk08, SlotNN: GUESS(low)
#pragma once

#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual ~NiObject();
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    // slot 0x19
    virtual void LinkObject(NiStream& stream);

    std::uint64_t unk08;
};

class NiAVObject : public NiObject
{
};

class NiNode : public NiAVObject
{
public:
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    // slot 0x35
    virtual void AttachChild(NiAVObject* child, bool useFirstFreeSlot);
};

class NiStream
{
public:
    NiObject* GetObjectFromLinkID();
    std::uint32_t GetNumberOfLinkIDs();
};

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    void Resize(std::uint32_t newSize);

    // 08
    T*            items;
    // 10
    std::uint16_t maxItems;
    std::uint16_t firstFree;
    std::uint16_t count;
    std::uint16_t growBy;
};

class BSNodeReferences : public NiObject
{
public:
    // Reads parent and child link pairs and attaches each child to its parent.
    void LinkObject(NiStream& stream) override;

    // 10
    NiTArray<NiAVObject*> nodes;
};
static_assert(sizeof(BSNodeReferences) == 0x28, "node references object size");
