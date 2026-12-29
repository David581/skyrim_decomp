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
// BSCyclicBlendTransitionGenerator: EXE_RTTI
// hkArray, data, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members are _data and _size there
// capacityAndFlags: GUESS(low) STANDIN; CommonLibSSE-NG calls it _capacityAndFlags
// hkBool, hkEnum, value, ptr, a_value: GUESS(low) STANDIN; small Havok value classes
// kCloneState0: GUESS(low); CommonLibSSE-NG calls this value kDefault
// kNoID: GUESS(low)
// EventProperty, payload, unk48, unk50, unk58, unk68, unk78, unk7C, unk80, unk90, unkA0, unkA8: GUESS(low); named by offset
// hkReferencedObject, hkbBindable, hkbNode: EXE_RTTI
// hkStringPtr, userData, memSizeAndFlags, referenceCount, hkRefPtr, CloneState, name, id, variableBindingSet, cachedBindables, areBindablesCached, cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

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

struct EventProperty
{
    std::int32_t id = kNoID;         // 00
    void*        payload = nullptr;  // 08
};
static_assert(sizeof(EventProperty) == 0x10, "EventProperty size");

class BSCyclicBlendTransitionGenerator : public hkbNode
{
public:
    BSCyclicBlendTransitionGenerator();  // compared: 0xbb3a30

    std::uint8_t             unk48[0x8];       // 48
    void*                    unk50 = nullptr;  // 50
    EventProperty            unk58;            // 58
    EventProperty            unk68;            // 68
    std::uint32_t            unk78 = 0;        // 78
    float                    unk7C = 0.2f;     // 7C
    bool                     unk80 = false;    // 80
    alignas(16) void*        unk90 = nullptr;  // 90
    alignas(16) void*        unkA0 = nullptr;  // A0
    std::int8_t              unkA8 = -1;       // A8
};
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unk58) == 0x58, "BSCyclicBlendTransitionGenerator::unk58 offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, unkA8) == 0xA8, "BSCyclicBlendTransitionGenerator::unkA8 offset");
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator size");
