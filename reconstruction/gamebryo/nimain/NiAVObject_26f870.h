// Source exposure: mixed (community declarations; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, NiObjectNET, NiExtraData: EXE_RTTI
// BSFixedString, name, GetExtraData, AsNode, children, DetachChildAt2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessExtraDataChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// g_extraKey332e398, g_childName31a5470, entry, childSlot, Slot01 to Slot39, unk08, gap18, gap110, childCount, childCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* entry;
};

class NiExtraData;
class NiNode;

// fixed-string key of the extra data that marks the object
extern BSFixedString g_extraKey332e398;
// fixed-string name of the children that get detached
extern BSFixedString g_childName31a5470;

class NiObjectNET
{
public:
    virtual ~NiObjectNET();
    virtual void    Slot01();
    virtual void    Slot02();
    // 03
    virtual NiNode* AsNode();

    NiExtraData* GetExtraData(const BSFixedString& key) const;

    std::uint64_t unk08;
    // 10
    BSFixedString name;
};

class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t gap18[0xF8];

    // PDB records this as a member; it tests the object it is given for null, so it is kept static.
    static void ProcessExtraDataChildren(NiAVObject* object);
};
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

class NiNode : public NiAVObject
{
public:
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
    virtual void Slot19();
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
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    // 3A
    virtual void DetachChildAt2(unsigned int childSlot);

    std::uint64_t gap110;
    // 118
    NiAVObject**  children;
    // 120
    std::uint16_t childCapacity;
    // 122
    std::uint16_t childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "child count of a node");
