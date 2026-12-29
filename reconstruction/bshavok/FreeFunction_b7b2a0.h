// Source exposure: mixed (the pinned image listing; run-time type information of the image; CrashLogger PDB names; community declarations; sibling sources through bshavok/hkpPhantom_b6f4f0.h).
// Code origin: original reconstruction from the pinned image listing, except the hkVector4 assignment, which is adapted as named under Adapted bodies.
// Adapted bodies: hkVector4::operator= is similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp (MIT), as in the merged bshavok/hkpCdBody_b3fce0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TransformPhantom, a_phantom, a_transform: GUESS(low); the only caller, 0xb7b190, hands it every phantom of a physics system
// hkpPhantomType, kAabb, kSimpleShape, kCachingShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad, hkTransform, rotation, translation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkTransform::hkTransform, a_other, axis0, axis1, axis2, position, setMulEq: GUESS(low)
// hkVector4::hkVector4, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAabbPhantom: EXE_RTTI STANDIN; only the box is declared
// aabb, hkpAabbPhantom::setAabb, a_aabb: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapePhantom: EXE_RTTI STANDIN; only the transform is declared, the first part of its motion state
// hkpShapePhantom::SetTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapePhantom::transform: GUESS(low); as in the merged bshavok/hkpWorld_b65e30.h
// hkpPhantom: from bshavok/hkpPhantom_b6f4f0.h; hkAabb: from bshavok/hkAabb.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkAabb.h"
#include "bshavok/hkpPhantom_b6f4f0.h"

// The kinds of phantom.
enum class hkpPhantomType
{
    kAabb = 0,
    kSimpleShape = 1,
    kCachingShape = 2
};

// Four floats in one register. Declared again, as in the merged bshavok/hkpCdBody_b3fce0.h, because that header has an
// hkAabb and an hkReferencedObject of its own, next to which the headers included here cannot stand.
struct hkVector4
{
    // Leaves the lanes as they are.
    hkVector4() {}
    // Copies all four lanes.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Three axes and a position.
// Declared again because no merged class of this name has setMulEq.
struct hkTransform
{
    // Reads all of the other transform before it writes any part of this one.
    hkTransform(const hkTransform& a_other)
    {
        const hkVector4 axis0 = a_other.rotation[0];
        const hkVector4 axis1 = a_other.rotation[1];
        const hkVector4 axis2 = a_other.rotation[2];
        const hkVector4 position = a_other.translation;
        rotation[0] = axis0;
        rotation[1] = axis1;
        rotation[2] = axis2;
        translation = position;
    }

    // Multiplies this transform by another one; which side the other one is on is not known here.
    void setMulEq(const hkTransform& a_other);  // callee at 0xaa4540

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// A phantom that is a box along the axes of the world.
// Declared again because no merged class of this name has setAabb.
class hkpAabbPhantom : public hkpPhantom
{
public:
    // The merged unmapped/support/Phantomb4ef10.h has this function as SetBoxb4ef10 of a class of its own.
    void setAabb(const hkAabb& a_aabb);  // callee at 0xb4ef10

    hkAabb aabb;  // F0
};
static_assert(offsetof(hkpAabbPhantom, aabb) == 0xF0, "hkpAabbPhantom::aabb offset");

// A phantom with a shape that is placed by a transform.
// Declared again because the merged class with SetTransform, in bshavok/hkpWorld_b65e30.h, is not derived from hkpPhantom.
class hkpShapePhantom : public hkpPhantom
{
public:
    void SetTransform(const hkTransform& a_transform);  // callee at 0xb65e30

    hkTransform transform;  // F0
};
static_assert(offsetof(hkpShapePhantom, transform) == 0xF0, "hkpShapePhantom::transform offset");

// Moves a phantom by a transform.
void TransformPhantom(hkpPhantom* a_phantom, const hkTransform& a_transform);  // compared: 0xb7b2a0
