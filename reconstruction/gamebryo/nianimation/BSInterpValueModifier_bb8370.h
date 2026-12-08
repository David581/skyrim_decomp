// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSInterpValueModifier, hkbModifier, hkbNode: EXE_RTTI
// hkbNode::flagWord, hkbModifier::enableFlag, hkbModifier::hkbModifier, hkbNode::hkbNode, value50, value54, value58, value5c, value60, kCopiedFlag, unk*: GUESS(low)
#pragma once

#include <cstdint>

class hkbNode
{
public:
    hkbNode(const hkbNode& other);
    virtual ~hkbNode();

    std::uint8_t  unk08[0x28];
    std::uint64_t flagWord;
    std::uint8_t  unk38[0x10];
};
static_assert(sizeof(hkbNode) == 0x48, "node size");

class hkbModifier : public hkbNode
{
public:
    hkbModifier(const hkbModifier& other) : hkbNode(other), enableFlag(other.enableFlag)
    {
    }

    std::uint8_t enableFlag;
    std::uint8_t unk49[0x7];
};
static_assert(sizeof(hkbModifier) == 0x50, "modifier size");

class BSInterpValueModifier : public hkbModifier
{
public:
    static constexpr std::uint64_t kCopiedFlag = 2;

    BSInterpValueModifier(const BSInterpValueModifier& other);

    std::uint32_t value50;
    std::uint32_t value54;
    std::uint32_t value58;
    std::uint32_t value5c;
    std::uint32_t value60;
    std::uint32_t unk64;
};
static_assert(sizeof(BSInterpValueModifier) == 0x68, "interp modifier size");
