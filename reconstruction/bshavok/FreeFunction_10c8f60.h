// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts, 2013 map names, sibling decompilation code and names from a sibling symbol file through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes follow the merged bshavok/bhkConvexVerticesShape_10af440.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape_10c8f60, bhkCharControllerShape_10c8f60: EXE_RTTI STANDIN; the image's names without the suffix, declared again because the merged classes leave out the constructors that this function has inline
// bhkSerializable::Unk_2E, bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots of the base class that the shapes fill
// ExtractHull, a_points, a_planes, a_vertices: GUESS(low); as in the merged unmapped/support/FreeFunction_10ec430.h, whose Havok types cannot be included next to these
// CreateCharacterShape_10c8f60, objectCount, a_info, a_cinfo, a_created: GUESS(low)
#pragma once

#include <cstdint>

#include "bhkCharControllerShape_10c8c10.h"
#include "bhkConvexVerticesShape_10af440.h"

// The wrapper of a convex hull.
class bhkConvexVerticesShape_10c8f60 : public bhkConvexShape_10af440
{
public:
    // Counts one more hull.
    bhkConvexVerticesShape_10c8f60() { ++objectCount; }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t objectCount;
};

// The wrapper of the hull that a character moves with.
class bhkCharControllerShape_10c8f60 : public bhkConvexVerticesShape_10c8f60
{
public:
    // Makes a wrapper together with its Havok hull and counts it once more.
    explicit bhkCharControllerShape_10c8f60(bhkConvexVerticesShapeCinfo* a_info)
    {
        Unk_2E(a_info);
        ++objectCount;
    }

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
};
static_assert(sizeof(bhkCharControllerShape_10c8f60) == 0x28, "the wrapper adds no members to bhkShape");

// Finds the hull of a set of points: its planes and its corners.
void ExtractHull(const hkArray<hkVector4>& a_points, hkArray<hkVector4>& a_planes, hkArray<hkVector4>& a_vertices);  // callee at 0x10ec430

bhkCharControllerShape_10c8f60* CreateCharacterShape_10c8f60(const hkArray<hkVector4>& a_points);  // compared: 0x10c8f60
