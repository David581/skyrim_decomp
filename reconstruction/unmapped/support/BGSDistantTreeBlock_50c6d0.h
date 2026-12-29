// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, community names and symbol-file names through merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDistantTreeBlock_50c6d0, TreeType_50c6d0: GUESS(low) STANDIN; partial views of the class and struct in skyrim_shared/world/BGSDistantTreeBlock_50af30.h, labelled there
// BSMultiStreamInstanceTriShape_50c6d0, SetInstances, SlotNN, TreeInstance_50c6d0, TreeGroup_50c6d0, TreeTypeList_50c6d0, HalfToFloat, FloatToHalf, UpdateInstances, Get, g_treeTypes31f4e10: GUESS(low)
// kMemoryContext, kMaxInstances, kNumbersPerInstance, kUnusedNumbers, kHidden, id, x, y, z, rotation, scale, flags, shape, instances, capacity, instanceCount, upToDate, type, data, size, showAll, every parameter and local: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/ThreadScrapBlock_3280e0.h"

float         HalfToFloat(std::uint16_t a_half);  // callee at 0xfde8b0
std::uint16_t FloatToHalf(float a_value);         // callee at 0xfde800

// The shape that draws all trees of a group.
class BSMultiStreamInstanceTriShape_50c6d0
{
public:
    virtual void Slot00();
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
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void SetInstances(std::uint32_t a_count, const void* a_data, std::uint32_t a_numbersPerInstance, float a_radius);  // 3C
};

// One distant tree; most numbers are halves.
struct TreeInstance_50c6d0
{
    static constexpr std::uint8_t kHidden = 1;

    std::uint32_t id;        // 00
    std::uint16_t x;         // 04
    std::uint16_t y;         // 06
    std::uint16_t z;         // 08
    std::uint16_t rotation;  // 0A
    std::uint16_t scale;     // 0C
    std::uint16_t unk0E;     // 0E
    std::uint8_t  flags;     // 10
};
static_assert(sizeof(TreeInstance_50c6d0) == 0x14, "TreeInstance_50c6d0 size");

// The trees of one kind in a block.
struct TreeGroup_50c6d0
{
    BSMultiStreamInstanceTriShape_50c6d0* shape;          // 00
    TreeInstance_50c6d0*                  instances;      // 08
    std::uint32_t                         capacity;       // 10
    std::uint32_t                         unk14;          // 14
    std::uint32_t                         instanceCount;  // 18
    std::uint32_t                         unk1C;          // 1C
    std::uint32_t                         unk20;          // 20
    bool                                  upToDate;       // 24
    std::uint8_t                          type;           // 25
};
static_assert(offsetof(TreeGroup_50c6d0, type) == 0x25, "TreeGroup_50c6d0::type offset");

struct TreeType_50c6d0
{
    std::uint32_t unk00;      // 00
    float         unk04;      // 04
    float         unk08;      // 08
    std::uint8_t  unk0C[28];  // 0C
};
static_assert(sizeof(TreeType_50c6d0) == 0x28, "TreeType_50c6d0 size");

struct TreeTypeList_50c6d0
{
    // The type with this number, or the first one when there is no such type.
    const TreeType_50c6d0& Get(std::uint32_t a_index) const
    {
        if (a_index >= size) {
            return data[0];
        }
        return data[a_index];
    }

    TreeType_50c6d0* data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    size;      // 10
};
static_assert(offsetof(TreeTypeList_50c6d0, size) == 0x10, "TreeTypeList_50c6d0::size offset");

extern TreeTypeList_50c6d0 g_treeTypes31f4e10;  // 0x31f4e10

class BGSDistantTreeBlock_50c6d0
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x57;
    static constexpr std::uint32_t kMaxInstances = 75;
    static constexpr std::uint32_t kNumbersPerInstance = 16;
    static constexpr std::uint32_t kUnusedNumbers = 8;

    void UpdateInstances(TreeGroup_50c6d0& a_group);  // compared: 0x50c6d0

    std::uint8_t unk00[0x82];  // 00
    bool         showAll;      // 82
};
static_assert(offsetof(BGSDistantTreeBlock_50c6d0, showAll) == 0x82, "BGSDistantTreeBlock_50c6d0::showAll offset");
