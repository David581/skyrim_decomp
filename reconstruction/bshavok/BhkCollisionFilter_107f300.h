// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementeb1100, Elementeb1100::unk00, SingletonSlot21a3e00: GUESS(low) STANDIN
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, BhkCollisionFilter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// operator delete, BhkCollisionFilter::unk30, BhkCollisionFilter::unk3E0, BhkCollisionFilter::unk5E0, BhkCollisionFilter::unk6E0: GUESS(low); offsets from the image, purposes unknown
// g_instance21a3e00: GUESS(low)
// BhkCollisionFilter: EXE_RTTI; the RTTI name is bhkCollisionFilter, capitalised as the file name must be
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// An array element, destroyed out of line.
class Elementeb1100
{
public:
    ~Elementeb1100();  // callee at 0xeb1100

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Elementeb1100) == 0x8, "the element size the array destructor steps by");

extern void* g_instance21a3e00;  // cleared when the object goes away

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}
};

class hkpShapeCollectionFilter
{
public:
    virtual ~hkpShapeCollectionFilter() {}
};

class hkpRayShapeCollectionFilter
{
public:
    virtual ~hkpRayShapeCollectionFilter() {}
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}
};

class hkpCollisionFilter : public hkReferencedObjectInlineView, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter
{
public:
    virtual ~hkpCollisionFilter() = default;
};

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot21a3e00
{
public:
    ~SingletonSlot21a3e00() { g_instance21a3e00 = nullptr; }
};

class BhkCollisionFilter : public hkpCollisionFilter, public SingletonSlot21a3e00
{
public:
    BhkCollisionFilter();
    virtual ~BhkCollisionFilter() = default;

    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint8_t unk30[0x3b0];  // 30
    Elementeb1100 unk3E0[0x40];  // 3E0
    std::uint8_t unk5E0[0x100];  // 5E0
    Elementeb1100 unk6E0[0x20];  // 6E0
};
static_assert(sizeof(BhkCollisionFilter) == 0x7e0, "the size the deleting destructor frees");
