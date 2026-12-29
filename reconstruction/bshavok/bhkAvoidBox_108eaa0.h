// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkAabbPhantom::Unk_2E (reconstruction/bshavok/bhkAabbPhantom_1083610.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAvoidBox_108eaa0, hkAvoidBox_108eaa0, hkpAabbPhantom_108eaa0: STANDIN EXE_RTTI; the classes without the suffix
// hkVector4_108eaa0, hkAabb_108eaa0, bhkAabbPhantomCinfo_108eaa0: STANDIN GUESS(low); hkVector4 of hkReferencedObject_af3a50.h, hkAabb of hkAabb.h and bhkAabbPhantomCinfo of bhkAabbPhantom_1083610.h, labelled there
// boxOffset, offsetDoubled, unk60, unk70, unk74, unk78: GUESS(low); as in the merged bshavok/bhkAvoidBox_108ef40.h
// box, InitAvoidBox, AvoidBoxArray_108eaa0, data, size, capacityAndFlags, unk130, unk140, unk148, unk1E0, unk1E1, kDontDeallocate, a_aabb, a_collisionFilterInfo: GUESS(low); the first function as in the merged bshavok/hkAvoidBox_108d990.h
#pragma once

#include "bhkAabbPhantom_1083610.h"

// Four floats in one register, copied as one value.
struct hkVector4_108eaa0
{
    hkVector4_108eaa0() {}
    hkVector4_108eaa0(const hkVector4_108eaa0& a_rhs) : quad(a_rhs.quad) {}
    hkVector4_108eaa0& operator=(const hkVector4_108eaa0& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// Declared again because the merged hkAabb has its corners as plain register values instead of vectors.
struct hkAabb_108eaa0
{
    hkVector4_108eaa0 min;  // 00
    hkVector4_108eaa0 max;  // 10
};
static_assert(sizeof(hkAabb_108eaa0) == 0x20, "hkAabb_108eaa0 size");

// The settings of the wrapper, with the box above.
struct bhkAabbPhantomCinfo_108eaa0 : bhkPhantomCinfo
{
    hkAabb_108eaa0 aabb;  // 30
};
static_assert(offsetof(bhkAabbPhantomCinfo_108eaa0, aabb) == 0x30, "bhkAabbPhantomCinfo_108eaa0::aabb offset");

// Declared again because the merged hkpAabbPhantom does not declare its destructor.
class hkpAabbPhantom_108eaa0 : public hkpPhantom
{
public:
    hkpAabbPhantom_108eaa0(const hkAabb_108eaa0& a_aabb, std::uint32_t a_collisionFilterInfo);  // callee at 0xb4e380
    ~hkpAabbPhantom_108eaa0() override;                                                 // callee at 0xb4e440

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    hkMotionState* GetMotionState() override;

    hkAabb_108eaa0 aabb;    // 0F0
    std::uint64_t  unk110;  // 110
    std::uint64_t  unk118;  // 118
    std::uint64_t  unk120;  // 120
    std::uint64_t  unk128;  // 128
};
static_assert(sizeof(hkpAabbPhantom_108eaa0) == 0x130, "hkpAabbPhantom_108eaa0 size");

// A Havok array of four-byte elements that gives its storage back when it goes away.
struct AvoidBoxArray_108eaa0
{
    // Marks an array without storage of its own.
    static constexpr std::uint32_t kDontDeallocate = 0x80000000;

    AvoidBoxArray_108eaa0() : data(nullptr), size(0), capacityAndFlags(kDontDeallocate) {}
    ~AvoidBoxArray_108eaa0();  // callee at 0x1061570

    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};

// Declared again because the merged views of this class have either no construction of the members or no arguments.
class hkAvoidBox_108eaa0 : public hkpAabbPhantom_108eaa0
{
public:
    hkAvoidBox_108eaa0(const hkAabb_108eaa0& a_aabb, std::uint32_t a_collisionFilterInfo) :
        hkpAabbPhantom_108eaa0(a_aabb, a_collisionFilterInfo)
    {
        unk140 = 0;
        unk1E0 = false;
        unk1E1 = true;
        InitAvoidBox();
    }

    void InitAvoidBox();  // callee at 0x108e4e0

    AvoidBoxArray_108eaa0   unk130;  // 130
    std::uint32_t           unk140;  // 140
    NiPointer<bhkRefObject> unk148;  // 148; the class of the object is a guess
    hkVector4               unk150;  // 150
    hkVector4               unk160;  // 160
    hkVector4               unk170;  // 170
    hkVector4               unk180;  // 180
    hkVector4               unk190;  // 190
    hkVector4               unk1A0;  // 1A0
    hkVector4               unk1B0;  // 1B0
    hkVector4               unk1C0;  // 1C0
    hkVector4               unk1D0;  // 1D0
    bool                    unk1E0;  // 1E0
    bool                    unk1E1;  // 1E1
};
static_assert(offsetof(hkAvoidBox_108eaa0, unk148) == 0x148, "hkAvoidBox_108eaa0::unk148 offset");
static_assert(offsetof(hkAvoidBox_108eaa0, unk1E0) == 0x1E0, "hkAvoidBox_108eaa0::unk1E0 offset");
static_assert(sizeof(hkAvoidBox_108eaa0) == 0x1F0, "the allocation size the wrapper requests");

// Declared again because the merged bhkAvoidBox has a base without the virtual functions.
class bhkAvoidBox_108eaa0 : public bhkAabbPhantom
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, compared: 0x108eaa0

    hkAabb_108eaa0 box;            // 30
    hkVector4_108eaa0 boxOffset;   // 50
    hkVector4_108eaa0 unk60;       // 60
    float          unk70;          // 70
    std::uint32_t  unk74;          // 74
    bool           unk78;          // 78
    bool           offsetDoubled;  // 79
};
static_assert(offsetof(bhkAvoidBox_108eaa0, box) == 0x30, "bhkAvoidBox_108eaa0::box offset");
static_assert(offsetof(bhkAvoidBox_108eaa0, offsetDoubled) == 0x79, "bhkAvoidBox_108eaa0::offsetDoubled offset");
