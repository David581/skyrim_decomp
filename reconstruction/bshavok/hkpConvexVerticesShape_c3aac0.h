// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkpListShape_b40090.h and bshavok/hkbNode.h, community declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexVerticesShape, hkpConvexShape_c3aac0, hkpSphereRepShape_c3aac0: EXE_RTTI STANDIN; the class whose table the constructor stores and two of its bases, partial views, the address suffix is added here
// kConvexShape, kConvexVerticesShape, a_flag: GUESS(low); the numbers of the shape types are from the image
// hkpShape_b40090: from bshavok/hkpListShape_b40090.h, labelled there
// hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkpListShape_b40090.h"

// The base of the shapes that a set of spheres can stand for. It has no data of its own here.
class hkpSphereRepShape_c3aac0 : public hkpShape_b40090
{
public:
    // Used on an object that was loaded from a file; there is nothing more to set.
    hkpSphereRepShape_c3aac0(hkFinishLoadedObjectFlag a_flag) :
        hkpShape_b40090(a_flag)
    {
    }
    ~hkpSphereRepShape_c3aac0() override;
};

// The base of the convex shapes.
class hkpConvexShape_c3aac0 : public hkpSphereRepShape_c3aac0
{
public:
    static constexpr std::uint32_t kConvexShape = 0x13;

    // Used on an object that was loaded from a file: it gets the general type of a convex shape.
    hkpConvexShape_c3aac0(hkFinishLoadedObjectFlag a_flag) :
        hkpSphereRepShape_c3aac0(a_flag)
    {
        type = kConvexShape;
    }
    ~hkpConvexShape_c3aac0() override;
};

class hkpConvexVerticesShape : public hkpConvexShape_c3aac0
{
public:
    static constexpr std::uint32_t kConvexVerticesShape = 6;

    hkpConvexVerticesShape(hkFinishLoadedObjectFlag a_flag);  // compared: 0xc3aac0
    ~hkpConvexVerticesShape() override;
};
