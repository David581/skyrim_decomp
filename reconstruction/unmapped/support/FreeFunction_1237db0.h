// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; Fallout 4 sibling f4_decomp).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_5_o2.cpp:460 was read for the roles of the fields; no text was taken from it
// BSNavmesh: EXE_RTTI
// Function1237db0, NavmeshTrianglePoint1237db0, NavmeshInfoTrianglePoint1237db0, navmesh, navmeshInfo, triangle, point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../gamebryo/nimain/NiCapsuleBV_f387a0.h"
#include "../../skyrim_shared/pathfinding/BSNavmesh.h"

// A point on a triangle of a loaded navmesh.
struct NavmeshTrianglePoint1237db0
{
    const BSNavmesh* navmesh;   // 00
    std::uint16_t triangle;     // 08
    alignas(8) NiPoint3 point;  // 10
};

// The same place, named by the navmesh's info so that it stays usable while the navmesh is not loaded.
struct NavmeshInfoTrianglePoint1237db0
{
    // The point first gets its default value, then the source's.
    explicit NavmeshInfoTrianglePoint1237db0(const NavmeshTrianglePoint1237db0& source) :
        navmeshInfo(source.navmesh->Function11deea0()),
        triangle(source.triangle)
    {
        point = source.point;
    }

    void* navmeshInfo;          // 00
    std::uint16_t triangle;     // 08
    alignas(8) NiPoint3 point;  // 10
};
static_assert(offsetof(NavmeshInfoTrianglePoint1237db0, point) == 0x10, "NavmeshInfoTrianglePoint1237db0::point offset");

NavmeshInfoTrianglePoint1237db0* Function1237db0(NavmeshInfoTrianglePoint1237db0* dest, const NavmeshTrianglePoint1237db0* source);
