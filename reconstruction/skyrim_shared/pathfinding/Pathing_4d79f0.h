// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/pathfinding/BSPathing.h for BSPathing and FindTriangleForLocationFilter.
// Pathing, Pathing::FindClosestPointOnNavmesh: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Pathing::FindClosestPointOnNavmesh: CRASHLOGGER_PDB(59818@2026.10.24); the listing takes a fourth argument, the community filter, that the CrashLogger prototype omits
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation::ResolveToClosestNavmeshAndTriangle, BSPathingLocation::GetNavMeshAndTriangle: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation::BSPathingLocation, BSPathingLocation::GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::~BSPathingLocation: GUESS(low); the community header defaults it, the listing calls it out of line
// BSIntrusiveRefCounted, _refCount, BSTSmartPointer, BSNavmesh, BSPathingCell, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo, pad0C, pad2C, _pad04, unknown18: GUESS(low)
// Origin note: NiPoint3::operator= resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting
// and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resemblance of NiPoint3::operator= found by the similarity scan after drafting;
// the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "skyrim_shared/pathfinding/BSPathing.h"

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSIntrusiveRefCounted
{
public:
    long _refCount;  // 0
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};
static_assert(offsetof(BSNavmesh, _refCount) == 0x8, "BSNavmesh::_refCount offset");

class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    // The last holder to drop its reference deletes the object.
    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            // atomic: the reference count is shared between threads.
            const long count = _InterlockedDecrement(&ptr->_refCount);
            if (count == 0) {
                delete ptr;
            }
        }
    }

    T* _ptr;  // 0
};

struct BSNavmeshInfo;

struct BSPathingLocation
{
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // external: 0x11b6810
    ~BSPathingLocation();  // external: 0x11b6ab0

    bool ResolveToClosestNavmeshAndTriangle(FindTriangleForLocationFilter& a_filter);  // external: 0x11b75a0
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triOut) const;  // external: 0x11b6f20

    NiPoint3 location;  // 00
    std::uint32_t pad0C;  // 0C
    BSNavmeshInfo* navMeshInfo;  // 10
    void* navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;  // 28
    std::uint8_t flags;  // 2A
    std::uint8_t clientData;  // 2B
    std::uint32_t pad2C;  // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing : public BSPathing
{
public:
    bool FindClosestPointOnNavmesh(const BSTSmartPointer<BSPathingCell>& a_cell, const NiPoint3& a_location,
        FindTriangleForLocationFilter& a_filter, NiPoint3& a_pointOut);  // compared: 0x4d79f0

    std::uint8_t unknown18[0xA0];  // 18
};
static_assert(sizeof(Pathing) == 0xB8, "Pathing size");
