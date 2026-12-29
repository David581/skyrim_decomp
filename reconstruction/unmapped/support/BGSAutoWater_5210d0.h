// Source exposure: mixed (community declarations; names from the 2013 map file; CrashLogger PDB names; other repository units; sibling sources through the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after the unit was written; CC0-1.0)
// BGSAutoWater, BGSAutoWater::GeneratePlaceableWater: SYMBOLS(tesv-2013-map)
// NiObject, NiAVObject, NiNode, BSGeometry, BSShaderProperty, BSWaterShaderProperty, TESObjectCELL, TES, TESWaterSystem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AsNode, AsGeometry, Clone, children, cellFlags, GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetCoordinates writes the two coordinates here, as in the merged skyrim_shared/world/TESObjectCELL.h
// shaderProperty, cellX, cellY, flowX, flowY, currentGridX, currentGridY: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CountedArray5228d0: from the merged CountedArray5228d0.h; AutoMemContext: from the merged bscore/AutoMemContext.h, labelled there
// Function5210d0, Function5212f0, Function521a50, Function2bf710, IsHoldingWater, TestBit, waterEntries, waterModel, childrenEnd, kHasWaterBit, kWaterMemoryContext, gridOffsetX, gridOffsetY, Slot00 to Slot06, unk*, a_*, g_gridsToLoad2079eb0, g_tes_32303b8, g_waterSystem21a05e8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CountedArray5228d0.h"

class BSGeometry;
class NiNode;

// RULE-EXCEPTION: R1, partial views of the scene classes: the NiNode of the merged NiAVObject.h names nothing at 0x124, which this code reads.
class NiObject
{
public:
    virtual void        Slot00();      // 00
    virtual void        Slot01();      // 01
    virtual void        Slot02();      // 02
    virtual NiNode*     AsNode();      // 03
    virtual void        Slot04();      // 04
    virtual void        Slot05();      // 05
    virtual void        Slot06();      // 06
    virtual BSGeometry* AsGeometry();  // 07

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class NiAVObject : public NiObject
{
public:
    NiAVObject* Clone();  // callee at 0xedc850, declared only

    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
};

class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;       // 110
    NiAVObject**  children;     // 118
    std::uint16_t unk120;       // 120
    std::uint16_t unk122;       // 122
    std::uint16_t childrenEnd;  // 124, one past the last place in use
};
static_assert(offsetof(NiNode, childrenEnd) == 0x124, "NiNode::childrenEnd offset");

class BSShaderProperty : public NiObject
{
public:
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    std::uint64_t unk88;  // 88
    std::int32_t  cellX;  // 90
    std::int32_t  cellY;  // 94
    std::int32_t  flowX;  // 98
    std::int32_t  flowY;  // 9C
};
static_assert(offsetof(BSWaterShaderProperty, cellX) == 0x90, "BSWaterShaderProperty::cellX offset");
static_assert(offsetof(BSWaterShaderProperty, flowY) == 0x9C, "BSWaterShaderProperty::flowY offset");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x18];    // 110
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

// Tells whether one bit of a flag value is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectCELL
{
public:
    static constexpr std::uint32_t kHasWaterBit = 1;

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660, declared only
    void Function2bf710(NiAVObject* a_object);                  // callee at 0x2bf710, declared only

    bool IsHoldingWater() const { return TestBit(cellFlags, kHasWaterBit); }

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TES
{
public:
    std::uint8_t unk00[0xB0];   // 00
    std::int32_t currentGridX;  // B0
    std::int32_t currentGridY;  // B4
};
static_assert(offsetof(TES, currentGridX) == 0xB0, "TES::currentGridX offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESWaterSystem
{
public:
    std::uint8_t unk00[0x18];  // 00
    std::int32_t gridOffsetX;  // 18
    std::int32_t gridOffsetY;  // 1C
};
static_assert(offsetof(TESWaterSystem, gridOffsetX) == 0x18, "TESWaterSystem::gridOffsetX offset");

extern std::uint32_t   g_gridsToLoad2079eb0;  // 0x2079eb0, how many cells a side of the loaded area has
extern TES*            g_tes_32303b8;          // 0x32303b8
extern TESWaterSystem* g_waterSystem21a05e8;  // 0x21a05e8

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BGSAutoWater
{
public:
    static constexpr std::uint32_t kWaterMemoryContext = 0x24;

    void Function5210d0(TESObjectCELL* a_cell, bool a_keepShape);  // compared: 0x5210d0

private:
    void Function5212f0(TESObjectCELL* a_cell, BSGeometry* a_shape);            // callee at 0x5212f0, declared only
    void Function521a50(TESObjectCELL* a_cell);                                // callee at 0x521a50, declared only
    void GeneratePlaceableWater(TESObjectCELL* a_cell, NiAVObject* a_object);  // callee at 0x5220c0, declared only

    std::uint8_t       unk0000[0x2028];  // 0000
    CountedArray5228d0 waterEntries;     // 2028
    NiAVObject*        waterModel;       // 2040
};
static_assert(sizeof(CountedArray5228d0) == 0x18, "CountedArray5228d0 size");
