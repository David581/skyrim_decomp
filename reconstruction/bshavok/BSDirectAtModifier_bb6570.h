// Source exposure: mixed (the pinned image listing; sibling bodies named by the origin check only, not opened; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of them was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkBool.h:13 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/havok/hkBase_decl_hkclassenum.h:21 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_0_o2.cpp:456 resembles hkBool::hkBool (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkEnum.h:14 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_od.cpp:366 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:2348 resembles hkEnum::hkEnum (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSDirectAtModifier: EXE_RTTI
// hkArray, data, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are _data and _size there
// capacityAndFlags: GUESS(low) STANDIN; CommonLibSSE-NG calls it _capacityAndFlags
// hkBool, hkEnum, value, ptr, a_value: GUESS(low) STANDIN; small Havok value classes
// kCloneState0: GUESS(low); CommonLibSSE-NG calls this value kDefault
// enable, kNoID: GUESS(low)
// unk50, unk52, unk54, unk56, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA8, unkB0, unkC0, unkD0: GUESS(low); named by offset
// hkReferencedObject, hkbBindable, hkbNode, hkbModifier: EXE_RTTI
// hkStringPtr, userData, memSizeAndFlags, referenceCount, hkRefPtr, CloneState, name, id, variableBindingSet, cachedBindables, areBindablesCached, cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The Havok boolean: one byte with its own constructor.
class hkBool
{
public:
    hkBool() {}
    hkBool(bool a_value) { value = static_cast<char>(a_value); }

    char value;  // 00
};

// An enumeration kept in a smaller integer.
template <class E, class Storage>
class hkEnum
{
public:
    hkEnum() {}
    hkEnum(E a_value) { value = static_cast<Storage>(a_value); }

    Storage value;  // 00
};

// A counted reference that starts empty.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() :
        ptr(nullptr)
    {}

    T* ptr;  // 00
};

enum CloneState
{
    kCloneState0 = 0
};

class hkStringPtr
{
public:
    hkStringPtr();  // callee at 0xaa76c0

    char* data;  // 00
};

template <class T>
struct hkArray
{
    T*           data = nullptr;                                             // 00
    std::int32_t size = 0;                                                   // 08
    std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);  // 0C
};

constexpr std::int32_t kNoID = -1;

class hkReferencedObject
{
public:
    hkReferencedObject() {}
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags = 0xFFFF;  // 08
    std::int16_t  referenceCount = 1;        // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkbBindable : public hkReferencedObject
{
public:
    hkbBindable() {}

    hkRefPtr<void> variableBindingSet;          // 10
    hkArray<void*> cachedBindables;             // 18
    hkBool         areBindablesCached = false;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    hkbNode() {}

    std::uint64_t                   userData = 0;               // 30
    hkStringPtr                     name;                       // 38
    std::int16_t                    id = kNoID;                 // 40
    hkEnum<CloneState, std::int8_t> cloneState = kCloneState0;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    hkbModifier() {}

    hkBool enable = true;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

class BSDirectAtModifier : public hkbModifier
{
public:
    BSDirectAtModifier();  // compared: 0xbb6570

    bool           unk50 = true;                // 50
    std::int16_t   unk52 = -1;                  // 52
    std::int16_t   unk54 = -1;                  // 54
    std::int16_t   unk56 = -1;                  // 56
    float          unk58 = 90.0f;               // 58
    float          unk5C = 90.0f;               // 5C
    float          unk60 = 0.0f;                // 60
    float          unk64 = 0.0f;                // 64
    float          unk68 = 0.05f;               // 68
    float          unk6C = 0.05f;               // 6C
    __m128         unk70 = _mm_setzero_ps();    // 70, a zero vector as one value
    std::uint32_t  unk80 = 0;                   // 80
    bool           unk84 = false;               // 84
    float          unk88 = 0.0f;                // 88
    float          unk8C = 0.0f;                // 8C
    float          unk90 = 0.0f;                // 90
    bool           unk94 = false;               // 94
    float          unk98 = 0.0f;                // 98
    float          unk9C = 0.0f;                // 9C
    std::uint32_t  unkA0 = 0;                   // A0
    void*          unkA8 = nullptr;             // A8
    bool           unkB0 = false;               // B0
    __m128         unkC0 = _mm_setzero_ps();    // C0, a zero vector as one value
    hkArray<void*> unkD0;                       // D0
};
static_assert(offsetof(BSDirectAtModifier, unkD0) == 0xD0, "BSDirectAtModifier::unkD0 offset");
static_assert(sizeof(BSDirectAtModifier) == 0xE0, "BSDirectAtModifier size");
