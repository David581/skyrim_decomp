// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger names through the included header).
// Code origin: the class is in the included header; the helpers follow the cited sibling and were checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2.cpp:165 (PathPoint)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_0_f2_mbstarrayheap-nipoint3copy-nipoint3ops-nipoint3.cpp:74 resembles Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Subtract, Scale and Length follow PathPoint::operator-, PathPoint::scale and PathPoint::length of the cited file (CC0-1.0); Add is written like Subtract.
// BSPathingSolution, BSVirtualPathingNode, BSPathingLocation, BSPathingCell, BSTSmartPointer, NiPoint3: from the included header, labelled there
// Length, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingCellReference, Subtract, Add, Scale, a_reference, a_left, a_right, a_point, a_factor: GUESS(low)
#pragma once

#include <cmath>

#include "BSPathingSolution_11d9080.h"

// A counted pointer to a pathing cell that can be made from another one. The shared BSTSmartPointer leaves its copy to the
// compiler, which takes the pointer but does not count the new holder.
class PathingCellReference : public BSTSmartPointer<BSPathingCell>
{
public:
    // Counts one more holder.
    explicit PathingCellReference(const BSTSmartPointer<BSPathingCell>& a_reference)
    {
        ptr = a_reference.ptr;
        if (a_reference.ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&a_reference.ptr->refCount);
        }
    }
};

// The shared NiPoint3 has no addition and no scaling. It has a subtraction, but one that builds its result from the three
// differences; the original works on a copy of the first point here, as the subtraction of the sibling does. The other two are
// written alike.

// Gives the vector from the second point to the first.
inline NiPoint3 Subtract(const NiPoint3& a_left, const NiPoint3& a_right)
{
    NiPoint3 result(a_left);
    result.x -= a_right.x;
    result.y -= a_right.y;
    result.z -= a_right.z;
    return result;
}

// Moves a point by a vector.
inline NiPoint3 Add(const NiPoint3& a_left, const NiPoint3& a_right)
{
    NiPoint3 result(a_left);
    result.x += a_right.x;
    result.y += a_right.y;
    result.z += a_right.z;
    return result;
}

// Makes a vector longer or shorter; a negative factor turns it around.
inline NiPoint3 Scale(const NiPoint3& a_point, float a_factor)
{
    NiPoint3 result(a_point);
    result.x *= a_factor;
    result.y *= a_factor;
    result.z *= a_factor;
    return result;
}

// Gives the length of a vector.
inline float Length(const NiPoint3& a_point)
{
    return sqrtf(a_point.Dot(a_point));
}
