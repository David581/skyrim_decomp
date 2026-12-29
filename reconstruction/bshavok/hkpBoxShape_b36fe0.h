// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; the sibling body behind reconstruction/bshavok/hkpBoxShape_b37030.cpp).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxShape_b36fe0::hkpBoxShape_b36fe0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpBoxShape_b36fe0, halfExtents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class is hkpBoxShape there
// kBoxShape, a_halfExtents, a_radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "hkpSphereShape.h"

// The merged hkpBoxShape has no constructor and no base that takes the shape type and the radius,
// so this view of the class is built on the hkpConvexShape of the sphere unit.
class hkpBoxShape_b36fe0 : public hkpConvexShape
{
public:
    static constexpr std::uint32_t kBoxShape = 4;

    hkpBoxShape_b36fe0(const hkVector4& a_halfExtents, float a_radius);  // compared: 0xb36fe0

    hkVector4 halfExtents;  // 30
};
static_assert(offsetof(hkpBoxShape_b36fe0, halfExtents) == 0x30, "the constructor stores the half extents at 0x30");
static_assert(sizeof(hkpBoxShape_b36fe0) == 0x40, "hkpBoxShape size");
