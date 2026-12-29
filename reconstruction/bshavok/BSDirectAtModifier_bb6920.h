// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDirectAtModifier: EXE_RTTI
// unk08, unk38, unk48: GUESS(low) STANDIN; partial views of the Havok classes
// hkArray, data, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are _data and _size there
// capacityAndFlags: GUESS(low) STANDIN; CommonLibSSE-NG calls it _capacityAndFlags
// unk50, unk52, unk54, unk56, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA8, unkB0, unkC0, unkD0: GUESS(low); named by offset
// hkbNode, hkbModifier: EXE_RTTI
// userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

template <class T>
struct hkArray
{
    T*           data = nullptr;                                             // 00
    std::int32_t size = 0;                                                   // 08
    std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
};

class hkbNode
{
public:
    // Copies the node base; defined elsewhere.
    hkbNode(const hkbNode& a_rhs);  // callee at 0xadbd30
    virtual ~hkbNode();             // 00

    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t userData;     // 30
    std::uint8_t  unk38[0x10];  // 38
};
static_assert(offsetof(hkbNode, userData) == 0x30, "hkbNode::userData offset");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    // Copies the node base and the byte after it.
    hkbModifier(const hkbModifier& a_rhs) :
        hkbNode(a_rhs),
        unk48(a_rhs.unk48)
    {}

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

class BSDirectAtModifier : public hkbModifier
{
public:
    BSDirectAtModifier(const BSDirectAtModifier& a_rhs);  // compared: 0xbb6920

    std::uint8_t   unk50;  // 50
    std::uint16_t  unk52;  // 52
    std::uint16_t  unk54;  // 54
    std::uint16_t  unk56;  // 56
    std::uint32_t  unk58;  // 58
    std::uint32_t  unk5C;  // 5C
    std::uint32_t  unk60;  // 60
    std::uint32_t  unk64;  // 64
    std::uint32_t  unk68;  // 68
    std::uint32_t  unk6C;  // 6C
    __m128         unk70;  // 70
    std::uint32_t  unk80;  // 80
    std::uint8_t   unk84;  // 84
    std::uint32_t  unk88;  // 88
    std::uint32_t  unk8C;  // 8C
    std::uint32_t  unk90;  // 90
    std::uint8_t   unk94;  // 94
    std::uint32_t  unk98;  // 98
    std::uint32_t  unk9C;  // 9C
    std::uint32_t  unkA0;  // A0
    void*          unkA8;  // A8
    std::uint8_t   unkB0;  // B0
    __m128         unkC0;  // C0
    hkArray<void*> unkD0;  // D0
};
static_assert(offsetof(BSDirectAtModifier, unkD0) == 0xD0, "BSDirectAtModifier::unkD0 offset");
static_assert(sizeof(BSDirectAtModifier) == 0xE0, "BSDirectAtModifier size");
