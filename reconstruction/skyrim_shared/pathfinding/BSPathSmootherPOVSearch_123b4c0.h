// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names and community declarations through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_f_o2.cpp:44 (the node, the link and the edge location)
// Adapted bodies: none.
// BSPathSmootherPOVNode, BSPathSmootherPOVLink, BSNavmeshEdgeLocation: EXE_RTTI; the last as in the merged Pathing_11be8f0.h
// BSPathSmootherPOV: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// edge, location, pov, direction, startAngle, endAngle, exit, entry, AngleSinCosArc_123b4c0, a_*: GUESS(low)
#pragma once

#include "AngleSinCosArc_123f8c0.h"
#include "BSPathSmootherPOVSearch_1237f50.h"
#include "IPathingNodeGenerator_12418c0.h"

// A point on an edge of a triangle.
struct BSNavmeshEdgeLocation
{
    BSFastNavmeshEdgeHandle edge;      // 00
    NiPoint3                location;  // 18
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// A corner and the way around it.
struct BSPathSmootherPOVNode
{
    const BSPathSmootherPOV* pov;        // 00
    ANGLE_DIRECTION          direction;  // 08
};
static_assert(sizeof(BSPathSmootherPOVNode) == 0x10, "BSPathSmootherPOVNode size");

// The straight piece from one corner to the next. guess: the angles are those at which it leaves the one and meets the other.
struct BSPathSmootherPOVLink
{
    AngleSinCos           startAngle;  // 00
    AngleSinCos           endAngle;    // 08
    BSNavmeshEdgeLocation exit;        // 10
    BSNavmeshEdgeLocation entry;       // 38
};
static_assert(sizeof(BSPathSmootherPOVLink) == 0x60, "BSPathSmootherPOVLink size");

// An arc made of its two angles and its direction. The merged AngleSinCosArc has no constructor.
struct AngleSinCosArc_123b4c0 : public AngleSinCosArc
{
    AngleSinCosArc_123b4c0(const AngleSinCos& a_start, const AngleSinCos& a_end, ANGLE_DIRECTION a_direction)
    {
        Start.fCos = a_start.fCos;
        Start.fSin = a_start.fSin;
        End.fCos = a_end.fCos;
        End.fSin = a_end.fSin;
        Dir = a_direction;
    }
};
static_assert(sizeof(AngleSinCosArc_123b4c0) == sizeof(AngleSinCosArc), "AngleSinCosArc_123b4c0 size");
