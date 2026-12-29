// Source exposure: mixed (CommonLibSSE-NG declarations; Fallout 4 symbol file names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_3_o2.cpp:312
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicTriShape, BSTriShape, BSSpinLock, dynamicData, lock, dataSize, frameCount, vertexDesc, type, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMalloc: SYMBOLS(fo4-pdb)
// unk10, unk151, a_sizeInBytes: GUESS(low)
// BSDynamicTriShape::BSDynamicTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// owningThread, lockCount: GUESS(low); private members with a leading underscore in CommonLibSSE-NG
// unk178: GUESS(low); one 64-bit member here, two 32-bit ones in CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

void* NiMalloc(std::size_t a_sizeInBytes);

class BSSpinLock
{
public:
    BSSpinLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};

class BSTriShape : public NiObject
{
public:
    BSTriShape();
    ~BSTriShape() override;

    std::uint8_t  unk10[0x138];   // 010
    std::uint64_t vertexDesc;     // 148
    std::uint8_t  type;           // 150
    std::uint8_t  unk151[7];      // 151
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(offsetof(BSTriShape, vertexDesc) == 0x148, "BSTriShape::vertexDesc offset");
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSDynamicTriShape : public BSTriShape
{
public:
    BSDynamicTriShape(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount, std::uint32_t a_dataSize);  // compared: 0xefd540

    void*         dynamicData;  // 160
    BSSpinLock    lock;         // 168
    std::uint32_t dataSize;     // 170
    std::uint32_t frameCount;   // 174
    std::uint64_t unk178;       // 178
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "BSDynamicTriShape size");
