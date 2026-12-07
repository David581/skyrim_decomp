// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, NiSkinInstance, BSDismemberSkinInstance: EXE_RTTI
// AsNode, AsGeometry, GetRTTI, skinPartition, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::ShowPartitionsOutsidePrefix, NiRTTI, ownName, parentRTTI, g_dismemberSkinRtti331d760, IsDerivedFrom, ShowPartition, PartitionEntry, slotId, partitionTotal, partitionList, partitionsDirty, shown, beginsBoneSet: GUESS(low)
// Slot01, Slot04..Slot06, gap08, gap18, gap110, gap20, gap8C, childList, childrenCapacity, childrenSize, objectName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;

struct NiRTTI
{
    const char*   ownName;
    const NiRTTI* parentRTTI;
};

// stand-in for the dismember skin instance type descriptor, compared by address only
extern NiRTTI g_dismemberSkinRtti331d760;

class NiSkinInstance
{
public:
    virtual ~NiSkinInstance();             // 00
    virtual void          Slot01();        // 01
    virtual const NiRTTI* GetRTTI() const; // 02

    // Whether this instance's type is the given type or derives from it.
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
    std::uint8_t gap08[0x10];
    // 18
    void*        skinPartition;
    // 20
    std::uint8_t gap20[0x68];
};
static_assert(sizeof(NiSkinInstance) == 0x88, "skin instance part ends at 0x88");

struct PartitionEntry
{
    bool          shown;
    bool          beginsBoneSet;
    std::uint16_t slotId;
};
static_assert(sizeof(PartitionEntry) == 0x4, "a partition entry is four bytes");

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    void ShowPartition(std::uint32_t index)
    {
        partitionList[index].shown = true;
        partitionsDirty = true;
    }

    // 88
    std::uint32_t   partitionTotal;
    // 8C
    std::uint8_t    gap8C[0x4];
    // 90
    PartitionEntry* partitionList;
    // 98
    bool            partitionsDirty;
};
static_assert(offsetof(BSDismemberSkinInstance, partitionsDirty) == 0x98, "dirty flag sits at 0x98");

class NiAVObject
{
public:
    virtual ~NiAVObject();              // 00
    virtual void        Slot01();       // 01
    virtual void        Slot02();       // 02
    virtual NiNode*     AsNode();       // 03
    virtual void        Slot04();       // 04
    virtual void        Slot05();       // 05
    virtual void        Slot06();       // 06
    virtual BSGeometry* AsGeometry();   // 07

    static void ShowPartitionsOutsidePrefix(NiAVObject* object, const char* prefix);

    // 008
    std::uint8_t gap08[0x8];
    // 010
    const char*  objectName;
    // 018
    std::uint8_t gap18[0xF8];
};
static_assert(sizeof(NiAVObject) == 0x110, "object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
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

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t    gap110[0x20];
    // 130
    NiSkinInstance* skinInstance;
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "skin instance sits at 0x130");
