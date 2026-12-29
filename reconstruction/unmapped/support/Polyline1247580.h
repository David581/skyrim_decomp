// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; names and declarations of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array, the point, the circle and its segment come from the included headers, and the loop over the lines and its note follow the merged unmapped/support/Polyline12478d0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTSmallArrayHeapAllocator, BSScrapArrayAllocator, CirclePoint, NavXY, FlatCircle, CircleSegment, CircleIntersections, Owner11fc6c0: from bscore/BSTArray_ce0a20.h and unmapped/support/Owner11fc6c0_11fc6c0.h, labelled there
// Polyline1247580, Polyline1248150: GUESS(low) STANDIN; partial views, the image has no name for the owners
// AppendCircleContacts, min, max, points, ContactList1247580, a_circle, a_contacts, i, added, hits: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "Owner11fc6c0_11fc6c0.h"

#include <cstddef>
#include <cstdint>

// Places in the plane, on a scratch heap.
using ContactList1247580 = BSTArray<NavXY, BSScrapArrayAllocator>;

// callee at 0x124a9f0; compared in bscore/BSTArray_124a9f0.cpp with an element of two fields, before their type was known.
// noinline: the functions at 0x1247580 and 0x1248150 call this instantiation out of line, at 0x124a9f0.
extern template std::uint32_t BSTArray<NavXY, BSScrapArrayAllocator>::Add(const NavXY&);

// A line through points, with the box around them. The merged Polyline12478d0.h, Polygon_1247310.h and ObstaclePolygon_12477d0.h have
// other partial views of such an object, with point types of their own that a CircleSegment cannot be made from.
class Polyline1247580
{
public:
    // Appends the places where the line meets the circle and returns how many there are.
    int AppendCircleContacts(const FlatCircle& a_circle, ContactList1247580& a_contacts) const;  // compared: 0x1247580

    CirclePoint                                            min;     // 00
    CirclePoint                                            max;     // 0C
    BSTArray<CirclePoint, BSTSmallArrayHeapAllocator<120>> points;  // 18
};
static_assert(offsetof(Polyline1247580, points) == 0x18, "Polyline1247580::points offset");
static_assert(offsetof(Polyline1247580, points.iSize) == 0x98, "Polyline1247580 point count offset");

// The same for a second class with this start; the image has the function twice. guess: the class of the merged PathBounds1248040.h, which
// lies next to it and has the box and the points at the same places.
class Polyline1248150
{
public:
    // Appends the places where the line meets the circle and returns how many there are.
    int AppendCircleContacts(const FlatCircle& a_circle, ContactList1247580& a_contacts) const;  // compared: 0x1248150

    CirclePoint                                            min;     // 00
    CirclePoint                                            max;     // 0C
    BSTArray<CirclePoint, BSTSmallArrayHeapAllocator<120>> points;  // 18
};
static_assert(offsetof(Polyline1248150, points) == 0x18, "Polyline1248150::points offset");
static_assert(offsetof(Polyline1248150, points.iSize) == 0x98, "Polyline1248150 point count offset");
