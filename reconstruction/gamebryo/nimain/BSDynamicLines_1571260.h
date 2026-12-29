// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_6_o2.cpp:724
// BSDynamicLines, BSLines: EXE_RTTI
// BSDynamicLines::BSDynamicLines: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGeometry, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpinLock, SpinLock::SpinLock, owner, count, AllocateBytes, unk08, unk151, lineCount, vertexCount, a_vertexDesc, a_vertexCount, a_lineCount, a_dynamicDataSize, a_size: GUESS(low)
// dynamicDataSize, dynamicDataAccessLock, dynamicData: GUESS(low); the Fallout 4 class calls them uiDynamicDataSize, DynamicDataAccessSpinLock and pDynamicData
#pragma once

#include <cstddef>
#include <cstdint>

void* AllocateBytes(std::size_t a_size);  // callee at 0xeac790

// A free lock has no owner and no count.
struct SpinLock
{
    SpinLock() :
        owner(0),
        count(0)
    {
    }

    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};

class BSGeometry
{
public:
    BSGeometry();
    virtual ~BSGeometry();

    std::uint8_t  unk08[0x140];  // 008
    std::uint64_t vertexDesc;    // 148
    std::uint8_t  type;          // 150
    std::uint8_t  unk151[0x7];   // 151
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSLines : public BSGeometry
{
public:
    BSLines();  // callee at 0x1570c10
    ~BSLines() override;

    std::uint16_t lineCount;    // 158
    std::uint16_t vertexCount;  // 15A
};
static_assert(sizeof(BSLines) == 0x160, "BSLines size");

// Lines whose vertices change at run time.
class BSDynamicLines : public BSLines
{
public:
    BSDynamicLines(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_lineCount, std::uint32_t a_dynamicDataSize);  // compared: 0x1571260
    ~BSDynamicLines() override;

    std::uint32_t dynamicDataSize;        // 160
    SpinLock      dynamicDataAccessLock;  // 164
    void*         dynamicData;            // 170
};
static_assert(offsetof(BSDynamicLines, dynamicDataAccessLock) == 0x164, "BSDynamicLines::dynamicDataAccessLock offset");
static_assert(offsetof(BSDynamicLines, dynamicData) == 0x170, "BSDynamicLines::dynamicData offset");
